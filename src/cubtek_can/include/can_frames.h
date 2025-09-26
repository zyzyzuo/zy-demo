#ifndef CAN_FRAMES_H  // 防止头文件重复包含
#define CAN_FRAMES_H

//#include "controlcan.h"  // 必须包含，因为需要VCI_CAN_OBJ等类型定义
#include "controlcanfd.h"

// 类型别名（和原代码保持一致）
using canFrameInfo = VCI_CAN_OBJ;

// 板卡信息相关变量声明
extern VCI_BOARD_INFO pInfo;           // 单个板卡信息
extern VCI_BOARD_INFO pInfo1[50];      // 板卡信息数组

// 控制类CAN帧声明（0x40x系列）
extern VCI_CAN_OBJ send_0x401;
extern VCI_CAN_OBJ send_0x403;
extern VCI_CAN_OBJ send_0x405;
extern VCI_CAN_OBJ send_0x407;

// 左后雷达目标帧（0x41x系列，共16个）
extern VCI_CAN_OBJ send_0x410;  // target1
extern VCI_CAN_OBJ send_0x411;  // target2
extern VCI_CAN_OBJ send_0x412;  // target3
extern VCI_CAN_OBJ send_0x413;  // target4
extern VCI_CAN_OBJ send_0x414;  // target5
extern VCI_CAN_OBJ send_0x415;  // target6
extern VCI_CAN_OBJ send_0x416;  // target7
extern VCI_CAN_OBJ send_0x417;  // target8
extern VCI_CAN_OBJ send_0x418;  // target9
extern VCI_CAN_OBJ send_0x419;  // target10
extern VCI_CAN_OBJ send_0x41A;  // target11
extern VCI_CAN_OBJ send_0x41B;  // target12
extern VCI_CAN_OBJ send_0x41C;  // target13
extern VCI_CAN_OBJ send_0x41D;  // target14
extern VCI_CAN_OBJ send_0x41E;  // target15
extern VCI_CAN_OBJ send_0x41F;  // target16

// 右后雷达目标帧（0x43x系列，共16个）
extern VCI_CAN_OBJ send_0x430;  // target1
extern VCI_CAN_OBJ send_0x431;  // target2
extern VCI_CAN_OBJ send_0x432;  // target3
extern VCI_CAN_OBJ send_0x433;  // target4
extern VCI_CAN_OBJ send_0x434;  // target5
extern VCI_CAN_OBJ send_0x435;  // target6
extern VCI_CAN_OBJ send_0x436;  // target7
extern VCI_CAN_OBJ send_0x437;  // target8
extern VCI_CAN_OBJ send_0x438;  // target9
extern VCI_CAN_OBJ send_0x439;  // target10
extern VCI_CAN_OBJ send_0x43A;  // target11
extern VCI_CAN_OBJ send_0x43B;  // target12
extern VCI_CAN_OBJ send_0x43C;  // target13
extern VCI_CAN_OBJ send_0x43D;  // target14
extern VCI_CAN_OBJ send_0x43E;  // target15
extern VCI_CAN_OBJ send_0x43F;  // target16

// 左前雷达目标帧（0x45x系列，共16个）
extern VCI_CAN_OBJ send_0x450;  // target1
extern VCI_CAN_OBJ send_0x451;  // target2
extern VCI_CAN_OBJ send_0x452;  // target3
extern VCI_CAN_OBJ send_0x453;  // target4
extern VCI_CAN_OBJ send_0x454;  // target5
extern VCI_CAN_OBJ send_0x455;  // target6
extern VCI_CAN_OBJ send_0x456;  // target7
extern VCI_CAN_OBJ send_0x457;  // target8
extern VCI_CAN_OBJ send_0x458;  // target9
extern VCI_CAN_OBJ send_0x459;  // target10
extern VCI_CAN_OBJ send_0x45A;  // target11
extern VCI_CAN_OBJ send_0x45B;  // target12
extern VCI_CAN_OBJ send_0x45C;  // target13
extern VCI_CAN_OBJ send_0x45D;  // target14
extern VCI_CAN_OBJ send_0x45E;  // target15
extern VCI_CAN_OBJ send_0x45F;  // target16

// 右前雷达目标帧（0x47x系列，共16个）
extern VCI_CAN_OBJ send_0x470;  // target1
extern VCI_CAN_OBJ send_0x471;  // target2
extern VCI_CAN_OBJ send_0x472;  // target3
extern VCI_CAN_OBJ send_0x473;  // target4
extern VCI_CAN_OBJ send_0x474;  // target5
extern VCI_CAN_OBJ send_0x475;  // target6
extern VCI_CAN_OBJ send_0x476;  // target7
extern VCI_CAN_OBJ send_0x477;  // target8
extern VCI_CAN_OBJ send_0x478;  // target9
extern VCI_CAN_OBJ send_0x479;  // target10
extern VCI_CAN_OBJ send_0x47A;  // target11
extern VCI_CAN_OBJ send_0x47B;  // target12
extern VCI_CAN_OBJ send_0x47C;  // target13
extern VCI_CAN_OBJ send_0x47D;  // target14
extern VCI_CAN_OBJ send_0x47E;  // target15
extern VCI_CAN_OBJ send_0x47F;  // target16

// 左后雷达目标帧（0x61x系列，共16个）
extern VCI_CAN_OBJ send_0x610;  // target1
extern VCI_CAN_OBJ send_0x611;  // target2
extern VCI_CAN_OBJ send_0x612;  // target3
extern VCI_CAN_OBJ send_0x613;  // target4
extern VCI_CAN_OBJ send_0x614;  // target5
extern VCI_CAN_OBJ send_0x615;  // target6
extern VCI_CAN_OBJ send_0x616;  // target7
extern VCI_CAN_OBJ send_0x617;  // target8
extern VCI_CAN_OBJ send_0x618;  // target9
extern VCI_CAN_OBJ send_0x619;  // target10
extern VCI_CAN_OBJ send_0x61A;  // target11
extern VCI_CAN_OBJ send_0x61B;  // target12
extern VCI_CAN_OBJ send_0x61C;  // target13
extern VCI_CAN_OBJ send_0x61D;  // target14
extern VCI_CAN_OBJ send_0x61E;  // target15
extern VCI_CAN_OBJ send_0x61F;  // target16

// 右后雷达目标帧（0x63x系列，共16个）
extern VCI_CAN_OBJ send_0x630;  // target1
extern VCI_CAN_OBJ send_0x631;  // target2
extern VCI_CAN_OBJ send_0x632;  // target3
extern VCI_CAN_OBJ send_0x633;  // target4
extern VCI_CAN_OBJ send_0x634;  // target5
extern VCI_CAN_OBJ send_0x635;  // target6
extern VCI_CAN_OBJ send_0x636;  // target7
extern VCI_CAN_OBJ send_0x637;  // target8
extern VCI_CAN_OBJ send_0x638;  // target9
extern VCI_CAN_OBJ send_0x639;  // target10
extern VCI_CAN_OBJ send_0x63A;  // target11
extern VCI_CAN_OBJ send_0x63B;  // target12
extern VCI_CAN_OBJ send_0x63C;  // target13
extern VCI_CAN_OBJ send_0x63D;  // target14
extern VCI_CAN_OBJ send_0x63E;  // target15
extern VCI_CAN_OBJ send_0x63F;  // target16

// 左前雷达目标帧（0x65x系列，共16个）
extern VCI_CAN_OBJ send_0x650;  // target1
extern VCI_CAN_OBJ send_0x651;  // target2
extern VCI_CAN_OBJ send_0x652;  // target3
extern VCI_CAN_OBJ send_0x653;  // target4
extern VCI_CAN_OBJ send_0x654;  // target5
extern VCI_CAN_OBJ send_0x655;  // target6
extern VCI_CAN_OBJ send_0x656;  // target7
extern VCI_CAN_OBJ send_0x657;  // target8
extern VCI_CAN_OBJ send_0x658;  // target9
extern VCI_CAN_OBJ send_0x659;  // target10
extern VCI_CAN_OBJ send_0x65A;  // target11
extern VCI_CAN_OBJ send_0x65B;  // target12
extern VCI_CAN_OBJ send_0x65C;  // target13
extern VCI_CAN_OBJ send_0x65D;  // target14
extern VCI_CAN_OBJ send_0x65E;  // target15
extern VCI_CAN_OBJ send_0x65F;  // target16

// 右前雷达目标帧（0x67x系列，共16个）
extern VCI_CAN_OBJ send_0x670;  // target1
extern VCI_CAN_OBJ send_0x671;  // target2
extern VCI_CAN_OBJ send_0x672;  // target3
extern VCI_CAN_OBJ send_0x673;  // target4
extern VCI_CAN_OBJ send_0x674;  // target5
extern VCI_CAN_OBJ send_0x675;  // target6
extern VCI_CAN_OBJ send_0x676;  // target7
extern VCI_CAN_OBJ send_0x677;  // target8
extern VCI_CAN_OBJ send_0x678;  // target9
extern VCI_CAN_OBJ send_0x679;  // target10
extern VCI_CAN_OBJ send_0x67A;  // target11
extern VCI_CAN_OBJ send_0x67B;  // target12
extern VCI_CAN_OBJ send_0x67C;  // target13
extern VCI_CAN_OBJ send_0x67D;  // target14
extern VCI_CAN_OBJ send_0x67E;  // target15
extern VCI_CAN_OBJ send_0x67F;  // target16

#endif  // CAN_FRAMES_H
