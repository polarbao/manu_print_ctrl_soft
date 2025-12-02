#pragma once

#include <atomic>
#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <functional>
#include <regex>

#include <QObject>
#include <QByteArray>

#include <QString>
#include <QDateTime>


#include "CLogManager.h"
#include "comm/CSingleton.h"



//----------------------------enum-------------------------------------
//----------------------------enum-------------------------------------

class Utils : public QObject, public CSingleton<Utils>
{
	friend class CSingleton<Utils>;
	Q_OBJECT

public:

	explicit Utils();

	~Utils();
	
	// 将输入文本转换为QByteArray(原始字节)
	QByteArray Text2ByteArr(const QString& text);

	// 将QByteArray转换为16进制字符串(用于显示)
	QString ByteArr2HexText(const QByteArray& arr);
	
	// 将16进制字符串转换回QByteArray
	QByteArray HexText2ByteArr(const QString& text);

	// 直接将文本转换为16进制表示的QByteArray
	QByteArray Text2HexByteArr(const QString& text);


	bool readAndConvertImage(const QString &filePath, QByteArray &hexData, quint16 &w, quint16 &h);

	// 组装协议报文
	QList<QByteArray> assemblePackets(quint16 width, quint16 height, quint8 imageType, const QByteArray &hexData);

	bool CheckCRC(uchar* data, int datalen);

	ushort MakeCRCCheck(uchar* data, int datalen);

private:
	/**  crc高字节  **/
	static const uchar gabyCRCHi[256];
	/**  crc低字节  **/
	static const uchar gabyCRCLo[256];


};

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

