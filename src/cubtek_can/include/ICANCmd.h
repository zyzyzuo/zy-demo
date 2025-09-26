#ifndef _ICANCmd_H_
#define _ICANCmd_H_

#define TRUE            true
#define FALSE           false
typedef bool            BOOL;
typedef char            CHAR;
typedef unsigned char   UCHAR;
typedef unsigned char   BYTE;
typedef unsigned char   *PBYTE;
typedef unsigned short  WORD;
typedef unsigned short  USHORT;
typedef int             INT;
typedef unsigned int    UINT;
typedef unsigned int    DWORD;
typedef unsigned int    *LPDWORD;
typedef unsigned long        ULONG;
typedef unsigned long long   ULONG64;
typedef void            *PVOID;
typedef void            *LPVOID;
#define __stdcall
#define PACKED __attribute__( ( packed, aligned(1) ) )

//接口卡类型定义
#define ACUSB_131B				1
#define ACUSB_132B				2
#define ACPCI_251				3
#define ACPCI_252				4
#define ACPCI_254				5

#define ACNET_600               6
#define ACNET_622               7
#define LCPCIE_251			    8
#define LCPCIE_252			    9
#define LCMINIPCIE_251			10
#define LCMINIPCIE_252			11

//函数调用返回状态值
#define	CAN_RESULT_OK			1
#define CAN_RESULT_ERROR		0

//CAN错误码
enum CAN_ErrorCode
{
    CAN_E_NOERROR				= 0x0000,   // 没有发现错误
    CAN_E_OVERFLOW              = 0x0001,   // CAN控制器内部FIFO溢出
    CAN_E_ERRORALARM			= 0x0002,   // CAN控制器错误报警
    CAN_E_PASSIVE               = 0x0004,   // CAN控制器消极错误
    CAN_E_LOSE					= 0x0008,   // CAN控制器仲裁丢失
    CAN_E_BUSERROR              = 0x0010,   // CAN控制器总线错误

    CAN_E_RCV_BUF               = 0x0020,   // dll CAN接收BUF出错
    CAN_E_ERR_BUF               = 0x0040,   // dll CAN错误信息BUF出错

    CAN_E_DEVICEOPENED			= 0x0100,	// 设备已经打开
    CAN_E_DEVICEOPEN			= 0x0200,	// 打开设备错误
    CAN_E_DEVICENOTOPEN			= 0x0400,	// 设备没有打开
    CAN_E_BUFFEROVERFLOW		= 0x0800,	// 缓冲区溢出
    CAN_E_DEVICENOTEXIST		= 0x1000,	// 此设备不存在
    CAN_E_LOADKERNELDLL			= 0x2000,	// 装载动态库失败
    CAN_E_CMDFAILED				= 0x4000,	// 执行命令失败错误码
    CAN_E_BUFFERCREATE 			= 0x8000,	// 内存不足
};

//CAN数据帧类型
typedef  struct  tagCAN_DataFrame{
    UINT	uTimeFlag;                      // 时间标识,对接收帧有效
    BYTE	nSendType;                      // 发送帧类型,0-正常发送;1-单次发送;2-自发自收;3-单次自发自收
    BYTE	bRemoteFlag;                    // 是否是远程帧
    BYTE	bExternFlag;                    // 是否是扩展帧
    BYTE	nDataLen;                       // 数据长度
    UINT	uID;                            // 报文DI
    BYTE	arryData[8];                    // 报文数据
}PACKED CAN_DataFrame,*PCAN_DataFrame;

//CAN初始化配置
typedef struct tagCAN_InitConfig{
    UCHAR	bMode;	                        // 工作模式(0表示正常模式,1表示只听模式)
    BYTE	nBtrType;                       // 位定时参数模式(1表示SJA1000,0表示LPC21XX)
    BYTE    dwBtr[4];						// CAN位定时参数
    DWORD	dwAccCode;						// 验收码
    DWORD	dwAccMask;						// 屏蔽码
    BYTE	nFilter;						// 滤波方式(0表示未设置滤波功能,1表示双滤波,2表示单滤波)
    BYTE    dwReserved;                     // 预留字段
}PACKED CAN_InitConfig,*PCAN_InitConfig;

//CAN设备信息
typedef  struct  tagCAN_DeviceInformation{
    USHORT	uHardWareVersion;               // 硬件版本
    USHORT	uFirmWareVersion;               // 固件版本
    USHORT	uDriverVersion;                 // 驱动版本
    USHORT	uInterfaceVersion;              // 接口库版本
    USHORT	uInterruptNumber;               // 中断号
    BYTE	bChannelNumber;                 // 有几路CAN
    CHAR	szSerialNumber[20];             // 设备序列号
    CHAR	szHardWareType[40];             // 硬件类型
    CHAR    szDescription[20];			    // 设备描述
} PACKED CAN_DeviceInformation,*PCAN_DeviceInformation;

//CAN错误信息
typedef struct tagCAN_ErrorInformation{
    UINT			uErrorCode;             // 错误类型
    BYTE			PassiveErrData[3];      // 消极错误数据
    BYTE			ArLostErrData;          // 仲裁错误数据
} PACKED CAN_ErrorInformation,*PCAN_ErrorInformation;
/**/
// 打开设备
extern "C" DWORD  CAN_DeviceOpen(DWORD dwType, DWORD dwIndex,CHAR *pDescription);
// 关闭设备
extern "C" DWORD  CAN_DeviceClose(DWORD dwDeviceHandle);

// 启动CAN
extern "C" DWORD  CAN_ChannelStart(DWORD dwDeviceHandle, DWORD dwChannel, PCAN_InitConfig pInitConfig);
// 停止CAN
extern "C" DWORD  CAN_ChannelStop(DWORD dwDeviceHandle, DWORD dwChannel);

// 获取设备信息
extern "C" DWORD  CAN_GetDeviceInfo(DWORD dwDeviceHandle, PCAN_DeviceInformation pInfo);
// 获取CAN错误信息
extern "C" DWORD  CAN_GetErrorInfo(DWORD dwDeviceHandle, DWORD dwChannel,PCAN_ErrorInformation pErr);

// 读EEPROM
extern "C" DWORD  CAN_ReadEEPROM(DWORD dwDeviceHandle, WORD dwAddr, PBYTE pBuff, WORD nLen);
// 写EEPROM
extern "C" DWORD  CAN_WriteEEPROM(DWORD dwDeviceHandle, WORD dwAddr, PBYTE pBuff, WORD nLen);

// 发送数据
extern "C" ULONG  CAN_ChannelSend(DWORD dwDeviceHandle, DWORD dwChannel, PCAN_DataFrame pSend, ULONG nCount);
// 从接收缓冲区中读数据
extern "C" ULONG  CAN_ChannelReceive(DWORD dwDeviceHandle, DWORD dwChannel, PCAN_DataFrame pReceive, ULONG nCount, INT nWaitTime=-1);
// 获取接收缓冲区帧数
extern "C" ULONG  CAN_GetReceiveCount(DWORD dwDeviceHandle, DWORD dwChannel);
// 清空接收缓冲区
extern "C" DWORD  CAN_ClearReceiveBuffer(DWORD dwDeviceHandle, DWORD dwChannel);

//读寄存器
extern "C" DWORD  CAN_ReadRegister(DWORD dwDeviceHandle, DWORD dwChannel,DWORD dwAddr, PBYTE pBuff, WORD nLen);
//写寄存器
extern "C" DWORD  CAN_WriteRegister(DWORD dwDeviceHandle, DWORD dwChannel,DWORD dwAddr, PBYTE pBuff, WORD nLen);

// 获取参数
extern "C" DWORD  CAN_GetParam(DWORD dwDeviceHandle, DWORD dwChannel, DWORD dwParamType, PVOID pData);
// 设置参数
extern "C" DWORD  CAN_SetParam(DWORD dwDeviceHandle, DWORD dwChannel, DWORD dwParamType, PVOID pData);


//add lo
#define VCI_USBCAN1		3
#define VCI_USBCAN2		4
#define VCI_USBCAN2A		4

#define VCI_USBCAN_E_U 		20
#define VCI_USBCAN_2E_U 	21

//函数调用返回状态值
#define	STATUS_OK					1
#define STATUS_ERR					0
	
#define USHORT unsigned short int
#define BYTE unsigned char
#define CHAR char
#define UCHAR unsigned char
#define UINT unsigned int
#define DWORD unsigned int
#define PVOID void*
#define ULONG unsigned int
#define INT int
#define UINT32 UINT
#define LPVOID void*
#define BOOL BYTE
#define TRUE 1
#define FALSE 0

//1.ZLGCAN系列接口卡信息的数据类型。
typedef  struct  _VCI_BOARD_INFO{
		USHORT	hw_Version;
		USHORT	fw_Version;
		USHORT	dr_Version;
		USHORT	in_Version;
		USHORT	irq_Num;
		BYTE	can_Num;
		CHAR	str_Serial_Num[20];
		CHAR	str_hw_Type[40];
		USHORT	Reserved[4];
} VCI_BOARD_INFO,*PVCI_BOARD_INFO; 

//2.定义CAN信息帧的数据类型。
typedef  struct  _VCI_CAN_OBJ{
	UINT	ID;
	UINT	TimeStamp;
	BYTE	TimeFlag;
	BYTE	SendType;
	BYTE	RemoteFlag;//是否是远程帧
	BYTE	ExternFlag;//是否是扩展帧
	BYTE	DataLen;
	BYTE	Data[8];
	BYTE	Reserved[3];
}VCI_CAN_OBJ,*PVCI_CAN_OBJ;

//3.定义初始化CAN的数据类型
typedef struct _INIT_CONFIG{
	DWORD	AccCode;
	DWORD	AccMask;
	DWORD	Reserved;
	UCHAR	Filter;
	UCHAR	Timing0;	
	UCHAR	Timing1;	
	UCHAR	Mode;
}VCI_INIT_CONFIG,*PVCI_INIT_CONFIG;

///////// new add struct for filter /////////
typedef struct _VCI_FILTER_RECORD{
	DWORD ExtFrame;	//是否为扩展帧
	DWORD Start;
	DWORD End;
}VCI_FILTER_RECORD,*PVCI_FILTER_RECORD;



#ifdef __cplusplus
#define EXTERN_C  extern "C"
#else
#define EXTERN_C
#endif

EXTERN_C DWORD VCI_OpenDevice(DWORD DeviceType,DWORD DeviceInd,DWORD Reserved);
EXTERN_C DWORD VCI_CloseDevice(DWORD DeviceType,DWORD DeviceInd);
EXTERN_C DWORD VCI_InitCAN(DWORD DeviceType, DWORD DeviceInd, DWORD CANInd, PVCI_INIT_CONFIG pInitConfig);

EXTERN_C DWORD VCI_ReadBoardInfo(DWORD DeviceType,DWORD DeviceInd,PVCI_BOARD_INFO pInfo);

EXTERN_C DWORD VCI_SetReference(DWORD DeviceType,DWORD DeviceInd,DWORD CANInd,DWORD RefType,PVOID pData);

EXTERN_C ULONG VCI_GetReceiveNum(DWORD DeviceType,DWORD DeviceInd,DWORD CANInd);
EXTERN_C DWORD VCI_ClearBuffer(DWORD DeviceType,DWORD DeviceInd,DWORD CANInd);

EXTERN_C DWORD VCI_StartCAN(DWORD DeviceType,DWORD DeviceInd,DWORD CANInd);
EXTERN_C DWORD VCI_ResetCAN(DWORD DeviceType,DWORD DeviceInd,DWORD CANInd);

EXTERN_C ULONG VCI_Transmit(DWORD DeviceType,DWORD DeviceInd,DWORD CANInd,PVCI_CAN_OBJ pSend,UINT Len);
EXTERN_C ULONG VCI_Receive(DWORD DeviceType,DWORD DeviceInd,DWORD CANInd,PVCI_CAN_OBJ pReceive,UINT Len,INT WaitTime);

EXTERN_C DWORD  VCI_UsbDeviceReset(DWORD DevType,DWORD DevIndex,DWORD Reserved);
EXTERN_C DWORD  VCI_FindUsbDevice2(PVCI_BOARD_INFO pInfo);

#endif //_ICANCmd_H_