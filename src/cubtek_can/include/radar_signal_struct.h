#ifndef RADAR_SIGNAL_DATA_H
#define RADAR_SIGNAL_DATA_H

#include <cstdint> 

// 定义雷达信号结构体，用于暂存解析数据


struct RadarSignalData {
// 报文级信号
uint16_t RL_FrameCnt;  
uint8_t RL_No_Tar;  
    
uint16_t RR_FrameCnt;  
uint8_t RR_No_Tar; 
  
uint16_t FL_FrameCnt;  
uint8_t FL_No_Tar;  

uint16_t FR_FrameCnt; 
uint8_t FR_No_Tar;  

   

float RL_Target1_X;     // 纵向位置
float RL_Target1_Y;     // 横向位置
float RL_Target1_Vx;    // 纵向相对速度
float RL_Target1_Vy;    // 横向相对速度
float RL_Target1_Accel_X; // 纵向相对加速度
uint16_t RL_Target1_ID;   // 目标ID
uint8_t RL_Target1_DynStat; // 动态状态
uint8_t RL_Target1_CL; //左后第 1 目标置信度
uint8_t RL_Target1_MeasStat; //左后第 1 目标测量状态
uint8_t RL_Target1_Cat; //左后第 1 目标类别

float RL_Target2_X;     // 纵向位置
float RL_Target2_Y;     // 横向位置
float RL_Target2_Vx;    // 纵向相对速度
float RL_Target2_Vy;    // 横向相对速度
float RL_Target2_Accel_X; // 纵向相对加速度
uint16_t RL_Target2_ID;   // 目标ID
uint8_t RL_Target2_DynStat; // 动态状态
uint8_t RL_Target2_CL; // 左后第 2 目标置信度
uint8_t RL_Target2_MeasStat; // 左后第 2 目标测量状态
uint8_t RL_Target2_Cat; // 左后第 2 目标类别

float RL_Target3_X;     // 纵向位置
float RL_Target3_Y;     // 横向位置
float RL_Target3_Vx;    // 纵向相对速度
float RL_Target3_Vy;    // 横向相对速度
float RL_Target3_Accel_X; // 纵向相对加速度
uint16_t RL_Target3_ID;   // 目标ID
uint8_t RL_Target3_DynStat; // 动态状态
uint8_t RL_Target3_CL; // 左后第 3 目标置信度
uint8_t RL_Target3_MeasStat; // 左后第 3 目标测量状态
uint8_t RL_Target3_Cat; // 左后第 3 目标类别

float RL_Target4_X;     // 纵向位置
float RL_Target4_Y;     // 横向位置
float RL_Target4_Vx;    // 纵向相对速度
float RL_Target4_Vy;    // 横向相对速度
float RL_Target4_Accel_X; // 纵向相对加速度
uint16_t RL_Target4_ID;   // 目标ID
uint8_t RL_Target4_DynStat; // 动态状态
uint8_t RL_Target4_CL; // 左后第 4 目标置信度
uint8_t RL_Target4_MeasStat; // 左后第 4 目标测量状态
uint8_t RL_Target4_Cat; // 左后第 4 目标类别

float RL_Target5_X;     // 纵向位置
float RL_Target5_Y;     // 横向位置
float RL_Target5_Vx;    // 纵向相对速度
float RL_Target5_Vy;    // 横向相对速度
float RL_Target5_Accel_X; // 纵向相对加速度
uint16_t RL_Target5_ID;   // 目标ID
uint8_t RL_Target5_DynStat; // 动态状态
uint8_t RL_Target5_CL; // 左后第 5 目标置信度
uint8_t RL_Target5_MeasStat; // 左后第 5 目标测量状态
uint8_t RL_Target5_Cat; // 左后第 5 目标类别

float RL_Target6_X;     // 纵向位置
float RL_Target6_Y;     // 横向位置
float RL_Target6_Vx;    // 纵向相对速度
float RL_Target6_Vy;    // 横向相对速度
float RL_Target6_Accel_X; // 纵向相对加速度
uint16_t RL_Target6_ID;   // 目标ID
uint8_t RL_Target6_DynStat; // 动态状态
uint8_t RL_Target6_CL; // 左后第 6 目标置信度
uint8_t RL_Target6_MeasStat; // 左后第 6 目标测量状态
uint8_t RL_Target6_Cat; // 左后第 6 目标类别

float RL_Target7_X;     // 纵向位置
float RL_Target7_Y;     // 横向位置
float RL_Target7_Vx;    // 纵向相对速度
float RL_Target7_Vy;    // 横向相对速度
float RL_Target7_Accel_X; // 纵向相对加速度
uint16_t RL_Target7_ID;   // 目标ID
uint8_t RL_Target7_DynStat; // 动态状态
uint8_t RL_Target7_CL; // 左后第 7 目标置信度
uint8_t RL_Target7_MeasStat; // 左后第 7 目标测量状态
uint8_t RL_Target7_Cat; // 左后第 7 目标类别

float RL_Target8_X;     // 纵向位置
float RL_Target8_Y;     // 横向位置
float RL_Target8_Vx;    // 纵向相对速度
float RL_Target8_Vy;    // 横向相对速度
float RL_Target8_Accel_X; // 纵向相对加速度
uint16_t RL_Target8_ID;   // 目标ID
uint8_t RL_Target8_DynStat; // 动态状态
uint8_t RL_Target8_CL; // 左后第 8 目标置信度
uint8_t RL_Target8_MeasStat; // 左后第 8 目标测量状态
uint8_t RL_Target8_Cat; // 左后第 8 目标类别

float RL_Target9_X;     // 纵向位置
float RL_Target9_Y;     // 横向位置
float RL_Target9_Vx;    // 纵向相对速度
float RL_Target9_Vy;    // 横向相对速度
float RL_Target9_Accel_X; // 纵向相对加速度
uint16_t RL_Target9_ID;   // 目标ID
uint8_t RL_Target9_DynStat; // 动态状态
uint8_t RL_Target9_CL; // 左后第 9 目标置信度
uint8_t RL_Target9_MeasStat; // 左后第 9 目标测量状态
uint8_t RL_Target9_Cat; // 左后第 9 目标类别

float RL_Target10_X;    // 纵向位置
float RL_Target10_Y;    // 横向位置
float RL_Target10_Vx;   // 纵向相对速度
float RL_Target10_Vy;   // 横向相对速度
float RL_Target10_Accel_X; // 纵向相对加速度
uint16_t RL_Target10_ID;   // 目标ID
uint8_t RL_Target10_DynStat; // 动态状态
uint8_t RL_Target10_CL; // 左后第 10 目标置信度
uint8_t RL_Target10_MeasStat; // 左后第 10 目标测量状态
uint8_t RL_Target10_Cat; // 左后第 10 目标类别

float RL_Target11_X;    // 纵向位置
float RL_Target11_Y;    // 横向位置
float RL_Target11_Vx;   // 纵向相对速度
float RL_Target11_Vy;   // 横向相对速度
float RL_Target11_Accel_X; // 纵向相对加速度
uint16_t RL_Target11_ID;   // 目标ID
uint8_t RL_Target11_DynStat; // 动态状态
uint8_t RL_Target11_CL; // 左后第 11 目标置信度
uint8_t RL_Target11_MeasStat; // 左后第 11 目标测量状态
uint8_t RL_Target11_Cat; // 左后第 11 目标类别

float RL_Target12_X;    // 纵向位置
float RL_Target12_Y;    // 横向位置
float RL_Target12_Vx;   // 纵向相对速度
float RL_Target12_Vy;   // 横向相对速度
float RL_Target12_Accel_X; // 纵向相对加速度
uint16_t RL_Target12_ID;   // 目标ID
uint8_t RL_Target12_DynStat; // 动态状态
uint8_t RL_Target12_CL; // 左后第 12 目标置信度
uint8_t RL_Target12_MeasStat; // 左后第 12 目标测量状态
uint8_t RL_Target12_Cat; // 左后第 12 目标类别

float RL_Target13_X;    // 纵向位置
float RL_Target13_Y;    // 横向位置
float RL_Target13_Vx;   // 纵向相对速度
float RL_Target13_Vy;   // 横向相对速度
float RL_Target13_Accel_X; // 纵向相对加速度
uint16_t RL_Target13_ID;   // 目标ID
uint8_t RL_Target13_DynStat; // 动态状态
uint8_t RL_Target13_CL; // 左后第 13 目标置信度
uint8_t RL_Target13_MeasStat; // 左后第 13 目标测量状态
uint8_t RL_Target13_Cat; // 左后第 13 目标类别

float RL_Target14_X;    // 纵向位置
float RL_Target14_Y;    // 横向位置
float RL_Target14_Vx;   // 纵向相对速度
float RL_Target14_Vy;   // 横向相对速度
float RL_Target14_Accel_X; // 纵向相对加速度
uint16_t RL_Target14_ID;   // 目标ID
uint8_t RL_Target14_DynStat; // 动态状态
uint8_t RL_Target14_CL; // 左后第 14 目标置信度
uint8_t RL_Target14_MeasStat; // 左后第 14 目标测量状态
uint8_t RL_Target14_Cat; // 左后第 14 目标类别

float RL_Target15_X;    // 纵向位置
float RL_Target15_Y;    // 横向位置
float RL_Target15_Vx;   // 纵向相对速度
float RL_Target15_Vy;   // 横向相对速度
float RL_Target15_Accel_X; // 纵向相对加速度
uint16_t RL_Target15_ID;   // 目标ID
uint8_t RL_Target15_DynStat; // 动态状态
uint8_t RL_Target15_CL; // 左后第 15 目标置信度
uint8_t RL_Target15_MeasStat; // 左后第 15 目标测量状态
uint8_t RL_Target15_Cat; // 左后第 15 目标类别

float RL_Target16_X;    // 纵向位置
float RL_Target16_Y;    // 横向位置
float RL_Target16_Vx;   // 纵向相对速度
float RL_Target16_Vy;   // 横向相对速度
float RL_Target16_Accel_X; // 纵向相对加速度
uint16_t RL_Target16_ID;   // 目标ID
uint8_t RL_Target16_DynStat; // 动态状态
uint8_t RL_Target16_CL; // 左后第 16 目标置信度
uint8_t RL_Target16_MeasStat; // 左后第 16 目标测量状态
uint8_t RL_Target16_Cat; // 左后第 16 目标类别



//右后目标
float RR_Target1_X;     // 纵向位置
float RR_Target1_Y;     // 横向位置
float RR_Target1_Vx;    // 纵向相对速度
float RR_Target1_Vy;    // 横向相对速度
float RR_Target1_Accel_X; // 纵向相对加速度
uint16_t RR_Target1_ID;   // 目标ID
uint8_t RR_Target1_DynStat; // 动态状态
uint8_t RR_Target1_CL; // 右后第 1 目标置信度
uint8_t RR_Target1_MeasStat; // 右后第 1 目标测量状态
uint8_t RR_Target1_Cat; // 右后第 1 目标类别

float RR_Target2_X;     // 纵向位置
float RR_Target2_Y;     // 横向位置
float RR_Target2_Vx;    // 纵向相对速度
float RR_Target2_Vy;    // 横向相对速度
float RR_Target2_Accel_X; // 纵向相对加速度
uint16_t RR_Target2_ID;   // 目标ID
uint8_t RR_Target2_DynStat; // 动态状态
uint8_t RR_Target2_CL; // 右后第 2 目标置信度
uint8_t RR_Target2_MeasStat; // 右后第 2 目标测量状态
uint8_t RR_Target2_Cat; // 右后第 2 目标类别

float RR_Target3_X;     // 纵向位置
float RR_Target3_Y;     // 横向位置
float RR_Target3_Vx;    // 纵向相对速度
float RR_Target3_Vy;    // 横向相对速度
float RR_Target3_Accel_X; // 纵向相对加速度
uint16_t RR_Target3_ID;   // 目标ID
uint8_t RR_Target3_DynStat; // 动态状态
uint8_t RR_Target3_CL; // 右后第 3 目标置信度
uint8_t RR_Target3_MeasStat; // 右后第 3 目标测量状态
uint8_t RR_Target3_Cat; // 右后第 3 目标类别

float RR_Target4_X;     // 纵向位置
float RR_Target4_Y;     // 横向位置
float RR_Target4_Vx;    // 纵向相对速度
float RR_Target4_Vy;    // 横向相对速度
float RR_Target4_Accel_X; // 纵向相对加速度
uint16_t RR_Target4_ID;   // 目标ID
uint8_t RR_Target4_DynStat; // 动态状态
uint8_t RR_Target4_CL; // 右后第 4 目标置信度
uint8_t RR_Target4_MeasStat; // 右后第 4 目标测量状态
uint8_t RR_Target4_Cat; // 右后第 4 目标类别

float RR_Target5_X;     // 纵向位置
float RR_Target5_Y;     // 横向位置
float RR_Target5_Vx;    // 纵向相对速度
float RR_Target5_Vy;    // 横向相对速度
float RR_Target5_Accel_X; // 纵向相对加速度
uint16_t RR_Target5_ID;   // 目标ID
uint8_t RR_Target5_DynStat; // 动态状态
uint8_t RR_Target5_CL; // 右后第 5 目标置信度
uint8_t RR_Target5_MeasStat; // 右后第 5 目标测量状态
uint8_t RR_Target5_Cat; // 右后第 5 目标类别

float RR_Target6_X;     // 纵向位置
float RR_Target6_Y;     // 横向位置
float RR_Target6_Vx;    // 纵向相对速度
float RR_Target6_Vy;    // 横向相对速度
float RR_Target6_Accel_X; // 纵向相对加速度
uint16_t RR_Target6_ID;   // 目标ID
uint8_t RR_Target6_DynStat; // 动态状态
uint8_t RR_Target6_CL; // 右后第 6 目标置信度
uint8_t RR_Target6_MeasStat; // 右后第 6 目标测量状态
uint8_t RR_Target6_Cat; // 右后第 6 目标类别

float RR_Target7_X;     // 纵向位置
float RR_Target7_Y;     // 横向位置
float RR_Target7_Vx;    // 纵向相对速度
float RR_Target7_Vy;    // 横向相对速度
float RR_Target7_Accel_X; // 纵向相对加速度
uint16_t RR_Target7_ID;   // 目标ID
uint8_t RR_Target7_DynStat; // 动态状态
uint8_t RR_Target7_CL; // 右后第 7 目标置信度
uint8_t RR_Target7_MeasStat; // 右后第 7 目标测量状态
uint8_t RR_Target7_Cat; // 右后第 7 目标类别

float RR_Target8_X;     // 纵向位置
float RR_Target8_Y;     // 横向位置
float RR_Target8_Vx;    // 纵向相对速度
float RR_Target8_Vy;    // 横向相对速度
float RR_Target8_Accel_X; // 纵向相对加速度
uint16_t RR_Target8_ID;   // 目标ID
uint8_t RR_Target8_DynStat; // 动态状态
uint8_t RR_Target8_CL; // 右后第 8 目标置信度
uint8_t RR_Target8_MeasStat; // 右后第 8 目标测量状态
uint8_t RR_Target8_Cat; // 右后第 8 目标类别

float RR_Target9_X;     // 纵向位置
float RR_Target9_Y;     // 横向位置
float RR_Target9_Vx;    // 纵向相对速度
float RR_Target9_Vy;    // 横向相对速度
float RR_Target9_Accel_X; // 纵向相对加速度
uint16_t RR_Target9_ID;   // 目标ID
uint8_t RR_Target9_DynStat; // 动态状态
uint8_t RR_Target9_CL; // 右后第 9 目标置信度
uint8_t RR_Target9_MeasStat; // 右后第 9 目标测量状态
uint8_t RR_Target9_Cat; // 右后第 9 目标类别

float RR_Target10_X;    // 纵向位置
float RR_Target10_Y;    // 横向位置
float RR_Target10_Vx;   // 纵向相对速度
float RR_Target10_Vy;   // 横向相对速度
float RR_Target10_Accel_X; // 纵向相对加速度
uint16_t RR_Target10_ID;   // 目标ID
uint8_t RR_Target10_DynStat; // 动态状态
uint8_t RR_Target10_CL; // 右后第 10 目标置信度
uint8_t RR_Target10_MeasStat; // 右后第 10 目标测量状态
uint8_t RR_Target10_Cat; // 右后第 10 目标类别

float RR_Target11_X;    // 纵向位置
float RR_Target11_Y;    // 横向位置
float RR_Target11_Vx;   // 纵向相对速度
float RR_Target11_Vy;   // 横向相对速度
float RR_Target11_Accel_X; // 纵向相对加速度
uint16_t RR_Target11_ID;   // 目标ID
uint8_t RR_Target11_DynStat; // 动态状态
uint8_t RR_Target11_CL; // 右后第 11 目标置信度
uint8_t RR_Target11_MeasStat; // 右后第 11 目标测量状态
uint8_t RR_Target11_Cat; // 右后第 11 目标类别

float RR_Target12_X;    // 纵向位置
float RR_Target12_Y;    // 横向位置
float RR_Target12_Vx;   // 纵向相对速度
float RR_Target12_Vy;   // 横向相对速度
float RR_Target12_Accel_X; // 纵向相对加速度
uint16_t RR_Target12_ID;   // 目标ID
uint8_t RR_Target12_DynStat; // 动态状态
uint8_t RR_Target12_CL; // 右后第 12 目标置信度
uint8_t RR_Target12_MeasStat; // 右后第 12 目标测量状态
uint8_t RR_Target12_Cat; // 右后第 12 目标类别

float RR_Target13_X;    // 纵向位置
float RR_Target13_Y;    // 横向位置
float RR_Target13_Vx;   // 纵向相对速度
float RR_Target13_Vy;   // 横向相对速度
float RR_Target13_Accel_X; // 纵向相对加速度
uint16_t RR_Target13_ID;   // 目标ID
uint8_t RR_Target13_DynStat; // 动态状态
uint8_t RR_Target13_CL; // 右后第 13 目标置信度
uint8_t RR_Target13_MeasStat; // 右后第 13 目标测量状态
uint8_t RR_Target13_Cat; // 右后第 13 目标类别

float RR_Target14_X;    // 纵向位置
float RR_Target14_Y;    // 横向位置
float RR_Target14_Vx;   // 纵向相对速度
float RR_Target14_Vy;   // 横向相对速度
float RR_Target14_Accel_X; // 纵向相对加速度
uint16_t RR_Target14_ID;   // 目标ID
uint8_t RR_Target14_DynStat; // 动态状态
uint8_t RR_Target14_CL; // 右后第 14 目标置信度
uint8_t RR_Target14_MeasStat; // 右后第 14 目标测量状态
uint8_t RR_Target14_Cat; // 右后第 14 目标类别

float RR_Target15_X;    // 纵向位置
float RR_Target15_Y;    // 横向位置
float RR_Target15_Vx;   // 纵向相对速度
float RR_Target15_Vy;   // 横向相对速度
float RR_Target15_Accel_X; // 纵向相对加速度
uint16_t RR_Target15_ID;   // 目标ID
uint8_t RR_Target15_DynStat; // 动态状态
uint8_t RR_Target15_CL; // 右后第 15 目标置信度
uint8_t RR_Target15_MeasStat; // 右后第 15 目标测量状态
uint8_t RR_Target15_Cat; // 右后第 15 目标类别

float RR_Target16_X;    // 纵向位置
float RR_Target16_Y;    // 横向位置
float RR_Target16_Vx;   // 纵向相对速度
float RR_Target16_Vy;   // 横向相对速度
float RR_Target16_Accel_X; // 纵向相对加速度
uint16_t RR_Target16_ID;   // 目标ID
uint8_t RR_Target16_DynStat; // 动态状态
uint8_t RR_Target16_CL; // 右后第 16 目标置信度
uint8_t RR_Target16_MeasStat; // 右后第 16 目标测量状态
uint8_t RR_Target16_Cat; // 右后第 16 目标类别



//左前
float FL_Target1_X;    // 纵向位置
float FL_Target1_Y;    // 横向位置
float FL_Target1_Vx;   // 纵向相对速度
float FL_Target1_Vy;   // 横向相对速度
float FL_Target1_Accel_X; // 纵向相对加速度
uint16_t FL_Target1_ID;   // 目标ID
uint8_t FL_Target1_DynStat; // 动态状态
uint8_t FL_Target1_CL; // 左前第 1 目标置信度
uint8_t FL_Target1_MeasStat; // 左前第 1 目标测量状态
uint8_t FL_Target1_Cat; // 左前第 1 目标类别

float FL_Target2_X;     // 纵向位置
float FL_Target2_Y;     // 横向位置
float FL_Target2_Vx;    // 纵向相对速度
float FL_Target2_Vy;    // 横向相对速度
float FL_Target2_Accel_X; // 纵向相对加速度
uint16_t FL_Target2_ID;   // 目标ID
uint8_t FL_Target2_DynStat; // 动态状态
uint8_t FL_Target2_CL; // 左前第 2 目标置信度
uint8_t FL_Target2_MeasStat; // 左前第 2 目标测量状态
uint8_t FL_Target2_Cat; // 左前第 2 目标类别

float FL_Target3_X;     // 纵向位置
float FL_Target3_Y;     // 横向位置
float FL_Target3_Vx;    // 纵向相对速度
float FL_Target3_Vy;    // 横向相对速度
float FL_Target3_Accel_X; // 纵向相对加速度
uint16_t FL_Target3_ID;   // 目标ID
uint8_t FL_Target3_DynStat; // 动态状态
uint8_t FL_Target3_CL; // 左前第 3 目标置信度
uint8_t FL_Target3_MeasStat; // 左前第 3 目标测量状态
uint8_t FL_Target3_Cat; // 左前第 3 目标类别

float FL_Target4_X;     // 纵向位置
float FL_Target4_Y;     // 横向位置
float FL_Target4_Vx;    // 纵向相对速度
float FL_Target4_Vy;    // 横向相对速度
float FL_Target4_Accel_X; // 纵向相对加速度
uint16_t FL_Target4_ID;   // 目标ID
uint8_t FL_Target4_DynStat; // 动态状态
uint8_t FL_Target4_CL; // 左前第 4 目标置信度
uint8_t FL_Target4_MeasStat; // 左前第 4 目标测量状态
uint8_t FL_Target4_Cat; // 左前第 4 目标类别

float FL_Target5_X;     // 纵向位置
float FL_Target5_Y;     // 横向位置
float FL_Target5_Vx;    // 纵向相对速度
float FL_Target5_Vy;    // 横向相对速度
float FL_Target5_Accel_X; // 纵向相对加速度
uint16_t FL_Target5_ID;   // 目标ID
uint8_t FL_Target5_DynStat; // 动态状态
uint8_t FL_Target5_CL; // 左前第 5 目标置信度
uint8_t FL_Target5_MeasStat; // 左前第 5 目标测量状态
uint8_t FL_Target5_Cat; // 左前第 5 目标类别

float FL_Target6_X;     // 纵向位置
float FL_Target6_Y;     // 横向位置
float FL_Target6_Vx;    // 纵向相对速度
float FL_Target6_Vy;    // 横向相对速度
float FL_Target6_Accel_X; // 纵向相对加速度
uint16_t FL_Target6_ID;   // 目标ID
uint8_t FL_Target6_DynStat; // 动态状态
uint8_t FL_Target6_CL; // 左前第 6 目标置信度
uint8_t FL_Target6_MeasStat; // 左前第 6 目标测量状态
uint8_t FL_Target6_Cat; // 左前第 6 目标类别

float FL_Target7_X;     // 纵向位置
float FL_Target7_Y;     // 横向位置
float FL_Target7_Vx;    // 纵向相对速度
float FL_Target7_Vy;    // 横向相对速度
float FL_Target7_Accel_X; // 纵向相对加速度
uint16_t FL_Target7_ID;   // 目标ID
uint8_t FL_Target7_DynStat; // 动态状态
uint8_t FL_Target7_CL; // 左前第 7 目标置信度
uint8_t FL_Target7_MeasStat; // 左前第 7 目标测量状态
uint8_t FL_Target7_Cat; // 左前第 7 目标类别

float FL_Target8_X;     // 纵向位置
float FL_Target8_Y;     // 横向位置
float FL_Target8_Vx;    // 纵向相对速度
float FL_Target8_Vy;    // 横向相对速度
float FL_Target8_Accel_X; // 纵向相对加速度
uint16_t FL_Target8_ID;   // 目标ID
uint8_t FL_Target8_DynStat; // 动态状态
uint8_t FL_Target8_CL; // 左前第 8 目标置信度
uint8_t FL_Target8_MeasStat; // 左前第 8 目标测量状态
uint8_t FL_Target8_Cat; // 左前第 8 目标类别

float FL_Target9_X;     // 纵向位置
float FL_Target9_Y;     // 横向位置
float FL_Target9_Vx;    // 纵向相对速度
float FL_Target9_Vy;    // 横向相对速度
float FL_Target9_Accel_X; // 纵向相对加速度
uint16_t FL_Target9_ID;   // 目标ID
uint8_t FL_Target9_DynStat; // 动态状态
uint8_t FL_Target9_CL; // 左前第 9 目标置信度
uint8_t FL_Target9_MeasStat; // 左前第 9 目标测量状态
uint8_t FL_Target9_Cat; // 左前第 9 目标类别

float FL_Target10_X;    // 纵向位置
float FL_Target10_Y;    // 横向位置
float FL_Target10_Vx;   // 纵向相对速度
float FL_Target10_Vy;   // 横向相对速度
float FL_Target10_Accel_X; // 纵向相对加速度
uint16_t FL_Target10_ID;   // 目标ID
uint8_t FL_Target10_DynStat; // 动态状态
uint8_t FL_Target10_CL; // 左前第 10 目标置信度
uint8_t FL_Target10_MeasStat; // 左前第 10 目标测量状态
uint8_t FL_Target10_Cat; // 左前第 10 目标类别

float FL_Target11_X;    // 纵向位置
float FL_Target11_Y;    // 横向位置
float FL_Target11_Vx;   // 纵向相对速度
float FL_Target11_Vy;   // 横向相对速度
float FL_Target11_Accel_X; // 纵向相对加速度
uint16_t FL_Target11_ID;   // 目标ID
uint8_t FL_Target11_DynStat; // 动态状态
uint8_t FL_Target11_CL; // 左前第 11 目标置信度
uint8_t FL_Target11_MeasStat; // 左前第 11 目标测量状态
uint8_t FL_Target11_Cat; // 左前第 11 目标类别

float FL_Target12_X;    // 纵向位置
float FL_Target12_Y;    // 横向位置
float FL_Target12_Vx;   // 纵向相对速度
float FL_Target12_Vy;   // 横向相对速度
float FL_Target12_Accel_X; // 纵向相对加速度
uint16_t FL_Target12_ID;   // 目标ID
uint8_t FL_Target12_DynStat; // 动态状态
uint8_t FL_Target12_CL; // 左前第 12 目标置信度
uint8_t FL_Target12_MeasStat; // 左前第 12 目标测量状态
uint8_t FL_Target12_Cat; // 左前第 12 目标类别

float FL_Target13_X;    // 纵向位置
float FL_Target13_Y;    // 横向位置
float FL_Target13_Vx;   // 纵向相对速度
float FL_Target13_Vy;   // 横向相对速度
float FL_Target13_Accel_X; // 纵向相对加速度
uint16_t FL_Target13_ID;   // 目标ID
uint8_t FL_Target13_DynStat; // 动态状态
uint8_t FL_Target13_CL; // 左前第 13 目标置信度
uint8_t FL_Target13_MeasStat; // 左前第 13 目标测量状态
uint8_t FL_Target13_Cat; // 左前第 13 目标类别

float FL_Target14_X;    // 纵向位置
float FL_Target14_Y;    // 横向位置
float FL_Target14_Vx;   // 纵向相对速度
float FL_Target14_Vy;   // 横向相对速度
float FL_Target14_Accel_X; // 纵向相对加速度
uint16_t FL_Target14_ID;   // 目标ID
uint8_t FL_Target14_DynStat; // 动态状态
uint8_t FL_Target14_CL; // 左前第 14 目标置信度
uint8_t FL_Target14_MeasStat; // 左前第 14 目标测量状态
uint8_t FL_Target14_Cat; // 左前第 14 目标类别

float FL_Target15_X;    // 纵向位置
float FL_Target15_Y;    // 横向位置
float FL_Target15_Vx;   // 纵向相对速度
float FL_Target15_Vy;   // 横向相对速度
float FL_Target15_Accel_X; // 纵向相对加速度
uint16_t FL_Target15_ID;   // 目标ID
uint8_t FL_Target15_DynStat; // 动态状态
uint8_t FL_Target15_CL; // 左前第 15 目标置信度
uint8_t FL_Target15_MeasStat; // 左前第 15 目标测量状态
uint8_t FL_Target15_Cat; // 左前第 15 目标类别

float FL_Target16_X;    // 纵向位置
float FL_Target16_Y;    // 横向位置
float FL_Target16_Vx;   // 纵向相对速度
float FL_Target16_Vy;   // 横向相对速度
float FL_Target16_Accel_X; // 纵向相对加速度
uint16_t FL_Target16_ID;   // 目标ID
uint8_t FL_Target16_DynStat; // 动态状态
uint8_t FL_Target16_CL; // 左前第 16 目标置信度
uint8_t FL_Target16_MeasStat; // 左前第 16 目标测量状态
uint8_t FL_Target16_Cat; // 左前第 16 目标类别

//右前
float FR_Target1_X;    // 纵向位置
float FR_Target1_Y;    // 横向位置
float FR_Target1_Vx;   // 纵向相对速度
float FR_Target1_Vy;   // 横向相对速度
float FR_Target1_Accel_X; // 纵向相对加速度
uint16_t FR_Target1_ID;   // 目标ID
uint8_t FR_Target1_DynStat; // 动态状态
uint8_t FR_Target1_CL; // 右前第 1 目标置信度
uint8_t FR_Target1_MeasStat; // 右前第 1 目标测量状态
uint8_t FR_Target1_Cat; // 右前第 1 目标类别

float FR_Target2_X;     // 纵向位置
float FR_Target2_Y;     // 横向位置
float FR_Target2_Vx;    // 纵向相对速度
float FR_Target2_Vy;    // 横向相对速度
float FR_Target2_Accel_X; // 纵向相对加速度
uint16_t FR_Target2_ID;   // 目标ID
uint8_t FR_Target2_DynStat; // 动态状态
uint8_t FR_Target2_CL; // 右前第 2 目标置信度
uint8_t FR_Target2_MeasStat; // 右前第 2 目标测量状态
uint8_t FR_Target2_Cat; // 右前第 2 目标类别

float FR_Target3_X;     // 纵向位置
float FR_Target3_Y;     // 横向位置
float FR_Target3_Vx;    // 纵向相对速度
float FR_Target3_Vy;    // 横向相对速度
float FR_Target3_Accel_X; // 纵向相对加速度
uint16_t FR_Target3_ID;   // 目标ID
uint8_t FR_Target3_DynStat; // 动态状态
uint8_t FR_Target3_CL; // 右前第 3 目标置信度
uint8_t FR_Target3_MeasStat; // 右前第 3 目标测量状态
uint8_t FR_Target3_Cat; // 右前第 3 目标类别

float FR_Target4_X;     // 纵向位置
float FR_Target4_Y;     // 横向位置
float FR_Target4_Vx;    // 纵向相对速度
float FR_Target4_Vy;    // 横向相对速度
float FR_Target4_Accel_X; // 纵向相对加速度
uint16_t FR_Target4_ID;   // 目标ID
uint8_t FR_Target4_DynStat; // 动态状态
uint8_t FR_Target4_CL; // 右前第 4 目标置信度
uint8_t FR_Target4_MeasStat; // 右前第 4 目标测量状态
uint8_t FR_Target4_Cat; // 右前第 4 目标类别

float FR_Target5_X;     // 纵向位置
float FR_Target5_Y;     // 横向位置
float FR_Target5_Vx;    // 纵向相对速度
float FR_Target5_Vy;    // 横向相对速度
float FR_Target5_Accel_X; // 纵向相对加速度
uint16_t FR_Target5_ID;   // 目标ID
uint8_t FR_Target5_DynStat; // 动态状态
uint8_t FR_Target5_CL; // 右前第 5 目标置信度
uint8_t FR_Target5_MeasStat; // 右前第 5 目标测量状态
uint8_t FR_Target5_Cat; // 右前第 5 目标类别

float FR_Target6_X;     // 纵向位置
float FR_Target6_Y;     // 横向位置
float FR_Target6_Vx;    // 纵向相对速度
float FR_Target6_Vy;    // 横向相对速度
float FR_Target6_Accel_X; // 纵向相对加速度
uint16_t FR_Target6_ID;   // 目标ID
uint8_t FR_Target6_DynStat; // 动态状态
uint8_t FR_Target6_CL; // 右前第 6 目标置信度
uint8_t FR_Target6_MeasStat; // 右前第 6 目标测量状态
uint8_t FR_Target6_Cat; // 右前第 6 目标类别

float FR_Target7_X;     // 纵向位置
float FR_Target7_Y;     // 横向位置
float FR_Target7_Vx;    // 纵向相对速度
float FR_Target7_Vy;    // 横向相对速度
float FR_Target7_Accel_X; // 纵向相对加速度
uint16_t FR_Target7_ID;   // 目标ID
uint8_t FR_Target7_DynStat; // 动态状态
uint8_t FR_Target7_CL; // 右前第 7 目标置信度
uint8_t FR_Target7_MeasStat; // 右前第 7 目标测量状态
uint8_t FR_Target7_Cat; // 右前第 7 目标类别

float FR_Target8_X;     // 纵向位置
float FR_Target8_Y;     // 横向位置
float FR_Target8_Vx;    // 纵向相对速度
float FR_Target8_Vy;    // 横向相对速度
float FR_Target8_Accel_X; // 纵向相对加速度
uint16_t FR_Target8_ID;   // 目标ID
uint8_t FR_Target8_DynStat; // 动态状态
uint8_t FR_Target8_CL; // 右前第 8 目标置信度
uint8_t FR_Target8_MeasStat; // 右前第 8 目标测量状态
uint8_t FR_Target8_Cat; // 右前第 8 目标类别

float FR_Target9_X;     // 纵向位置
float FR_Target9_Y;     // 横向位置
float FR_Target9_Vx;    // 纵向相对速度
float FR_Target9_Vy;    // 横向相对速度
float FR_Target9_Accel_X; // 纵向相对加速度
uint16_t FR_Target9_ID;   // 目标ID
uint8_t FR_Target9_DynStat; // 动态状态
uint8_t FR_Target9_CL; // 右前第 9 目标置信度
uint8_t FR_Target9_MeasStat; // 右前第 9 目标测量状态
uint8_t FR_Target9_Cat; // 右前第 9 目标类别

float FR_Target10_X;    // 纵向位置
float FR_Target10_Y;    // 横向位置
float FR_Target10_Vx;   // 纵向相对速度
float FR_Target10_Vy;   // 横向相对速度
float FR_Target10_Accel_X; // 纵向相对加速度
uint16_t FR_Target10_ID;   // 目标ID
uint8_t FR_Target10_DynStat; // 动态状态
uint8_t FR_Target10_CL; // 右前第 10 目标置信度
uint8_t FR_Target10_MeasStat; // 右前第 10 目标测量状态
uint8_t FR_Target10_Cat; // 右前第 10 目标类别

float FR_Target11_X;    // 纵向位置
float FR_Target11_Y;    // 横向位置
float FR_Target11_Vx;   // 纵向相对速度
float FR_Target11_Vy;   // 横向相对速度
float FR_Target11_Accel_X; // 纵向相对加速度
uint16_t FR_Target11_ID;   // 目标ID
uint8_t FR_Target11_DynStat; // 动态状态
uint8_t FR_Target11_CL; // 右前第 11 目标置信度
uint8_t FR_Target11_MeasStat; // 右前第 11 目标测量状态
uint8_t FR_Target11_Cat; // 右前第 11 目标类别

float FR_Target12_X;    // 纵向位置
float FR_Target12_Y;    // 横向位置
float FR_Target12_Vx;   // 纵向相对速度
float FR_Target12_Vy;   // 横向相对速度
float FR_Target12_Accel_X; // 纵向相对加速度
uint16_t FR_Target12_ID;   // 目标ID
uint8_t FR_Target12_DynStat; // 动态状态
uint8_t FR_Target12_CL; // 右前第 12 目标置信度
uint8_t FR_Target12_MeasStat; // 右前第 12 目标测量状态
uint8_t FR_Target12_Cat; // 右前第 12 目标类别

float FR_Target13_X;    // 纵向位置
float FR_Target13_Y;    // 横向位置
float FR_Target13_Vx;   // 纵向相对速度
float FR_Target13_Vy;   // 横向相对速度
float FR_Target13_Accel_X; // 纵向相对加速度
uint16_t FR_Target13_ID;   // 目标ID
uint8_t FR_Target13_DynStat; // 动态状态
uint8_t FR_Target13_CL; // 右前第 13 目标置信度
uint8_t FR_Target13_MeasStat; // 右前第 13 目标测量状态
uint8_t FR_Target13_Cat; // 右前第 13 目标类别

float FR_Target14_X;    // 纵向位置
float FR_Target14_Y;    // 横向位置
float FR_Target14_Vx;   // 纵向相对速度
float FR_Target14_Vy;   // 横向相对速度
float FR_Target14_Accel_X; // 纵向相对加速度
uint16_t FR_Target14_ID;   // 目标ID
uint8_t FR_Target14_DynStat; // 动态状态
uint8_t FR_Target14_CL; // 右前第 14 目标置信度
uint8_t FR_Target14_MeasStat; // 右前第 14 目标测量状态
uint8_t FR_Target14_Cat; // 右前第 14 目标类别

float FR_Target15_X;    // 纵向位置
float FR_Target15_Y;    // 横向位置
float FR_Target15_Vx;   // 纵向相对速度
float FR_Target15_Vy;   // 横向相对速度
float FR_Target15_Accel_X; // 纵向相对加速度
uint16_t FR_Target15_ID;   // 目标ID
uint8_t FR_Target15_DynStat; // 动态状态
uint8_t FR_Target15_CL; // 右前第 15 目标置信度
uint8_t FR_Target15_MeasStat; // 右前第 15 目标测量状态
uint8_t FR_Target15_Cat; // 右前第 15 目标类别

float FR_Target16_X;    // 纵向位置
float FR_Target16_Y;    // 横向位置
float FR_Target16_Vx;   // 纵向相对速度
float FR_Target16_Vy;   // 横向相对速度
float FR_Target16_Accel_X; // 纵向相对加速度
uint16_t FR_Target16_ID;   // 目标ID
uint8_t FR_Target16_DynStat; // 动态状态
uint8_t FR_Target16_CL; // 右前第 16 目标置信度
uint8_t FR_Target16_MeasStat; // 右前第 16 目标测量状态
uint8_t FR_Target16_Cat; // 右前第 16 目标类别







} radar_data;

#endif  // RADAR_SIGNAL_DATA_H