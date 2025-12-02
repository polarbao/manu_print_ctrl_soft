#pragma once

#include <atomic>
#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <functional>
#include <regex>

#include <QObject>
#include <QMetaType>
#include <QString>
#include <QDateTime>
#include <QMap>

#include "CLogManager.h"


#define SerialVer1_0

//----------------------------enum-------------------------------------
//----------------------------enum-------------------------------------

/*
手指枚举定义数据
const (
	LeftHand_Finger_1  = 101 //大拇指
	LeftHand_Finger_2  = 102 //食指
	LeftHand_Finger_3  = 103 //中指
	LeftHand_Finger_4  = 104 //无名指
	LeftHand_Finger_5  = 105 //小指
	RightHand_Finger_1 = 201 //大拇指
	RightHand_Finger_2 = 202 //食指
	RightHand_Finger_3 = 203 //中指
	RightHand_Finger_4 = 204 //无名指
	RightHand_Finger_5 = 205 //小指

	const (
	GetOrderErrCode           = 1001
	UploadNailModelErrCode    = 1002
	GetServicePlanErrCode     = 1003
	SetServiceProgressErrCode = 1004
)

const (
	OrderNotExistErrMsg       = "服务单不存在"
	FingerModelNotExistErrMsg = "服务单指甲模型未上传"
	PlanNotGenerateErrMsg     = "服务单方案未完成"
	StoreNotCompareErrMsg     = "服务单店铺未匹配"
)

0729 模拟完整流程
const (
	ChildService_CutNail   = 1 // 修剪本甲
	ChildService_NailPlan  = 2 // 美甲定制
	ChildService_MakeNail  = 3 // 智能美甲
	ChildService_NailClean = 4 // 保湿护理
)
*/

//----------------------------LOGIC_ENUM----------------------------
//----------------------------LOGIC_ENUM----------------------------
//----------------------------LOGIC_ENUM----------------------------

//服务器返回错误类型
namespace ELogic
{
	typedef enum DeviceMoveDirectionType
	{
		EDMDT_Begin,
		EDMDT_XAxis,
		EDMDT_YAxis,
		EDMDT_ZAxis,
		EDMDT_Reset,
		EDMDT_End

	}EDMDT;
	Q_DECLARE_METATYPE(EDMDT)

	typedef enum MoveBtnType : int
	{
		EMBT_Begin = EDMDT_End + 1,
		EMBT_XAxis,
		EMBT_YAxis,
		EMBT_ZAxis,
		EMBT_Reset,
		EMBT_End

	}EMBT;
	Q_DECLARE_METATYPE(EMBT)
}



//----------------------------UI_ENUM----------------------------
//----------------------------UI_ENUM----------------------------
//----------------------------UI_ENUM----------------------------
namespace EUI
{
	typedef enum PrintUIBtnType
	{
		EPUIBT_Begin = ELogic::EMBT_End + 1,
		EPUIBT_Start,
		EPUIBT_Pause,
		EPUIBT_Stop,
		EPUIBT_Reset,
		EPUIBT_End
	}EPUIBT;
	Q_DECLARE_METATYPE(EPUIBT)

	typedef enum MoveUIBtnType
	{
		EMUIBT_Begin = EPUIBT_End + 1,
		//按钮分类
		EMUIBT_XAxis,
		EMUIBT_YAxis,
		EMUIBT_ZAxis,
		//具体btn类型
		EMUIBT_XAxisForward,
		EMUIBT_XAxisBackward,

		EMUIBT_YAxisForward,
		EMUIBT_YAxisBackword,

		EMUIBT_ZAxisForward,
		EMUIBT_ZAxisBackward,
		EMUIBT_Reset,
		EMUIBT_EmergencyStop,
		EMUIBT_Stop,
		EMUIBT_End
	}EMUIBT;
	Q_DECLARE_METATYPE(EMUIBT)
}




//----------------------------struct-------------------------------------
//----------------------------struct-------------------------------------

typedef struct SerialParam
{
	QString comNum;		//string
	QString baudRate;	//int
	QString dataBits;	//int
	QString stopBits;	//float
	QString checkBits;	//string


	SerialParam();
	//HttpCommBody& operator = (const HttpCommBody& other);
	void IsEmpty();
	void Clear();

}SSP;
Q_DECLARE_METATYPE(SSP)

//typedef struct SerialNetComm
//{
//	std::string body;
//	int bodySize;
//
//
//
//	SerialNetComm();
//	//HttpCommBody& operator = (const HttpCommBody& other);
//	void Clear();
//
//}SSNC;
//Q_DECLARE_METATYPE(SSNC)
//
//
//typedef struct TcpNetComm
//{
//	QString ip;
//	QString port;
//	QString userName;
//	QString pwd;
//	bool bHttps;
//
//	TcpNetComm();
//	//SerConnParam& operator = (const SerConnParam& other);
//
//	bool IsEmpty();
//	void Clear();
//
//}STNC;
//Q_DECLARE_METATYPE(STNC)
//
//
//typedef struct UserInfoParam
//{
//	long long userId;
//	std::string userStaffName;
//	long long userPhoneNum;
//	std::string usereEmail;
//	int userDepartment;
//	int userCity;
//	int userStatus;
//
//	UserInfoParam();
//	//UserInfoParam& operator = (const UserInfoParam& other);
//
//	bool IsEmpty();
//	void Clear();
//
//	// 从JSON对象解析Token
//	 void FromJson(const QJsonObject& jsonObj);
//}SUserInfoParam;
//Q_DECLARE_METATYPE(SUserInfoParam)
//
//typedef struct OSSTokenParam
//{
//	std::string ossId;
//	std::string ossSerct;
//	std::string ossToken;
//	std::string ossBucket;
//	std::string ossEndPoint;
//	std::string ossRegin;
//	std::string ossExpireTime;
//
//	OSSTokenParam();
//	//OSSTokenParam& operator = (const OSSTokenParam& other);
//
//	bool IsEmpty();
//	void Clear();
//	// 解析oss_token数据
//	void FromJson(const QJsonObject& jsonObj);
//	
//}SOSSTParam;
//Q_DECLARE_METATYPE(SOSSTParam)
//
//typedef struct SerOrderInfoParam
//{
//	std::string sopId;
//	int sopType;
//	int sopProId;
//	std::string sopSerId;
//	int64_t sopStoreId;
//	int64_t sopSkuId;
//	std::string sopSerialNum;
//	std::string sopName;
//	int sopStatus;
//	time_t sopCreateTime;
//	time_t sopOrderTime;
//	int64_t sopCostTtime;
//	std::string sopRemarks;
//	int sopSerStep;
//
//	SerOrderInfoParam();
//
//	bool IsEmpty();
//	void Clear();
//	void FromJson(const QJsonObject& json);
//
//}SSerOrderInfoParam;
//Q_DECLARE_METATYPE(SSerOrderInfoParam)
//
//typedef struct SerProcessParam
//{
//	std::string sppSerId;
//	int sppProgressNum;
//	std::vector<std::pair<int, std::string>> sppFileList;  // <finger_id, model_path>
//	// sppType = 1-> 上传扫描文件
//	// sppType = 2 -> 更新服务进程
//	int sppType;
//	
//	SerProcessParam();
//	void FromJson(const QJsonArray& json);
//
//	std::string CreateJsonReq();
//
//}SSerProcessParam;
//Q_DECLARE_METATYPE(SSerProcessParam)
//
//
//typedef struct ErrInfo
//{
//	int err_code;
//	std::string err_msg;
//	bool bValid;
//
//	ErrInfo();
//	void ParseFormatMsg(const std::string& msg);
//}SErrInfo;
//Q_DECLARE_METATYPE(SErrInfo)
//
//
//typedef struct BaseSerRes
//{
//	int status_code;
//	std::string status_msg;
//	ErrInfo err;
//
//	BaseSerRes(int code = -1, const std::string& msg="");
//	
//	virtual ~BaseSerRes() = default;
//
//	virtual void FromJosn(const QJsonObject& json);
//
//	virtual bool IsSuccess() const;
//
//	virtual std::string GetMsg() const;
//
//	ErrInfo GetErr() const;
//
//	static std::unique_ptr<BaseSerRes> CreateResponse(const QByteArray& jsonData);
//
//}SBaseSerRes;
//Q_DECLARE_METATYPE(SBaseSerRes)
//
//
//typedef struct OssTokenRes : public SBaseSerRes
//{
//	OSSTokenParam ossParam;
//
//	void FromJosn(const QJsonObject& json) override;
//
//	std::string GetMsg() const override
//	{
//		return std::string("err_msg_");
//		//return std::string("err_msg_%s_%s", ossParam.ossId, ossParam.ossEndPoint);
//	}
//	
//}SOssTokenRes;
//Q_DECLARE_METATYPE(SOssTokenRes)

//
//typedef struct UserRes : public SBaseSerRes
//{
//	std::string token;
//	UserInfoParam userParam;
//
//	void FromJosn(const QJsonObject& json) override;
//
//	std::string GetMsg() const override
//	{
//		return std::string("err_msg_");
//		//return std::string("err_msg_%s_%s", ossParam.ossId, ossParam.ossEndPoint);
//	}
//
//}SUserRes;
//Q_DECLARE_METATYPE(SUserRes)
//
//typedef struct ErrRes : public SBaseSerRes
//{
//	ErrRes(int code = 0, const std::string& msg = "");
//
//	void FromJosn(const QJsonObject& json) override;
//
//}SErrRes;
//Q_DECLARE_METATYPE(SErrRes)
//
//typedef struct SerOrderRes : public SBaseSerRes
//{
//	SerOrderInfoParam serOrderParam;
//
//	void FromJosn(const QJsonObject& json) override;
//
//}SSerOrderRes;
//Q_DECLARE_METATYPE(SSerOrderRes)
//
//
//
//
//
//typedef struct AlgDisposeRes : public SBaseSerRes
//{
//
//	SSerProcessParam serData;
//	//std::vector<std::pair<int, std::string>> plan_list;  // <finger_id, cnc_file_path>
//
//	void FromJosn(const QJsonObject& json) override;
//
//}SAlgDisposeRes;
//Q_DECLARE_METATYPE(SAlgDisposeRes)




//class ModelReq : public SBaseSerRes
//{
//public:
//	SerDataBase serData;
//	std::string service_id;
//	std::vector<std::pair<int, std::string>> model_list;  // <finger_id, model_path>
//
//	// 从JSON解析
//	void FromJosn(const QJsonObject& json) override;
//
//	// 生成JSON（用于创建申请报文）
//	QJsonObject ToJson() const;
//};
//
//class StatusChangeReq : public SBaseSerRes
//{
//public:
//	std::string service_id;
//	int progress;
//
//	// 从JSON解析
//	void FromJosn(const QJsonObject& json) override;
//};


//----------------------------data-------------------------------------
//----------------------------data-------------------------------------
//constexpr int g_reconnectDeviceTime = 10000;
//constexpr int g_reqAckOffsetVal = 6;
//const char *const g_paramHeader = "filePath";
//const char *const g_fingerOuputName = "path_0.asc";
//extern std::map<EURLType, std::string> g_eURL2Str;
