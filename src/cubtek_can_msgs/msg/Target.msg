# 雷达CAN数据消息
# 包含所有雷达的帧计数、目标数量及目标详细信息
std_msgs/Header header  # 消息头部头，包含时间戳和帧ID


# 左后雷达 (Rear Left Radar)
uint16 rl_frame_cnt     # 雷达帧计数器
uint8 rl_no_tar         # 雷达检测到的目标数量


# 右后雷达 (Rear Right Radar)
uint16 rr_frame_cnt     # 雷达帧计数器
uint8 rr_no_tar         # 雷达检测到的目标数量

# 左前雷达 (Rear Left Radar)
uint16 fl_frame_cnt     # 雷达帧计数器
uint8 fl_no_tar         # 雷达检测到的目标数量

# 右前雷达 (Rear Left Radar)
uint16 fr_frame_cnt     # 雷达帧计数器
uint8 fr_no_tar         # 雷达检测到的目标数量



#第一目标 Rear Left Target1
float32 rl_target1_x    # 左后第1目标纵向位置 (m)
float32 rl_target1_y    # 左后第1目标横向位置 (m)
float32 rl_target1_vx   # 左后第1目标纵向速度 (m/s)
float32 rl_target1_vy   # 左后第1目标横向速度 (m/s)
float32 rl_target1_accel_x  # 左后第1目标纵向加速度 (m/s²)
uint16 rl_target1_id    # 左后第1目标ID
uint8 rl_target1_dyn_stat   # 左后第1目标动态状态
uint8 rl_target1_cl # 左后第 1 目标置信度
uint8 rl_target1_meas_stat # 左后第 1 目标测量状态
uint8 rl_target1_cat # 左后第 1 目标类别

#第二目标 Rear Left Target2
uint16 rl_target2_x     
uint16 rl_target2_y     
uint16 rl_target2_vx    
uint8 rl_target2_vy     
uint16 rl_target2_accel_x   
uint16 rl_target2_id    
uint8 rl_target2_dyn_stat  
uint8 rl_target2_cl 
uint8 rl_target2_meas_stat 
uint8 rl_target2_cat 

#第三目标 Rear Left Target3
uint16 rl_target3_x     
uint16 rl_target3_y     
uint16 rl_target3_vx    
uint8 rl_target3_vy     
uint16 rl_target3_accel_x   
uint16 rl_target3_id    
uint8 rl_target3_dyn_stat  
uint8 rl_target3_cl 
uint8 rl_target3_meas_stat 
uint8 rl_target3_cat 

#第四目标 Rear Left Target4
uint16 rl_target4_x     
uint16 rl_target4_y     
uint16 rl_target4_vx    
uint8 rl_target4_vy     
uint16 rl_target4_accel_x   
uint16 rl_target4_id    
uint8 rl_target4_dyn_stat  
uint8 rl_target4_cl 
uint8 rl_target4_meas_stat 
uint8 rl_target4_cat 

#第五目标 Rear Left Target5
uint16 rl_target5_x     
uint16 rl_target5_y     
uint16 rl_target5_vx    
uint8 rl_target5_vy     
uint16 rl_target5_accel_x   
uint16 rl_target5_id    
uint8 rl_target5_dyn_stat  
uint8 rl_target5_cl 
uint8 rl_target5_meas_stat 
uint8 rl_target5_cat 

#第六目标 Rear Left Target6
uint16 rl_target6_x     
uint16 rl_target6_y     
uint16 rl_target6_vx    
uint8 rl_target6_vy     
uint16 rl_target6_accel_x   
uint16 rl_target6_id    
uint8 rl_target6_dyn_stat  
uint8 rl_target6_cl 
uint8 rl_target6_meas_stat 
uint8 rl_target6_cat 

#第七目标 Rear Left Target7
uint16 rl_target7_x     
uint16 rl_target7_y     
uint16 rl_target7_vx    
uint8 rl_target7_vy     
uint16 rl_target7_accel_x   
uint16 rl_target7_id    
uint8 rl_target7_dyn_stat  
uint8 rl_target7_cl 
uint8 rl_target7_meas_stat 
uint8 rl_target7_cat 

#第八目标 Rear Left Target8
uint16 rl_target8_x     
uint16 rl_target8_y     
uint16 rl_target8_vx    
uint8 rl_target8_vy     
uint16 rl_target8_accel_x   
uint16 rl_target8_id    
uint8 rl_target8_dyn_stat  
uint8 rl_target8_cl 
uint8 rl_target8_meas_stat 
uint8 rl_target8_cat 

#第九目标 Rear Left Target9
uint16 rl_target9_x     
uint16 rl_target9_y     
uint16 rl_target9_vx    
uint8 rl_target9_vy     
uint16 rl_target9_accel_x   
uint16 rl_target9_id    
uint8 rl_target9_dyn_stat  
uint8 rl_target9_cl 
uint8 rl_target9_meas_stat 
uint8 rl_target9_cat 

#第十目标 Rear Left Target10
uint16 rl_target10_x     
uint16 rl_target10_y     
uint16 rl_target10_vx    
uint8 rl_target10_vy     
uint16 rl_target10_accel_x   
uint16 rl_target10_id    
uint8 rl_target10_dyn_stat  
uint8 rl_target10_cl 
uint8 rl_target10_meas_stat 
uint8 rl_target10_cat 

#第十一目标 Rear Left Target11
uint16 rl_target11_x     
uint16 rl_target11_y     
uint16 rl_target11_vx    
uint8 rl_target11_vy     
uint16 rl_target11_accel_x   
uint16 rl_target11_id    
uint8 rl_target11_dyn_stat  
uint8 rl_target11_cl 
uint8 rl_target11_meas_stat 
uint8 rl_target11_cat 

#第十二目标 Rear Left Target12
uint16 rl_target12_x     
uint16 rl_target12_y     
uint16 rl_target12_vx    
uint8 rl_target12_vy     
uint16 rl_target12_accel_x   
uint16 rl_target12_id    
uint8 rl_target12_dyn_stat  
uint8 rl_target12_cl 
uint8 rl_target12_meas_stat 
uint8 rl_target12_cat 

#第十三目标 Rear Left Target13
uint16 rl_target13_x     
uint16 rl_target13_y     
uint16 rl_target13_vx    
uint8 rl_target13_vy     
uint16 rl_target13_accel_x   
uint16 rl_target13_id    
uint8 rl_target13_dyn_stat  
uint8 rl_target13_cl 
uint8 rl_target13_meas_stat 
uint8 rl_target13_cat 

#第十四目标 Rear Left Target14
uint16 rl_target14_x     
uint16 rl_target14_y     
uint16 rl_target14_vx    
uint8 rl_target14_vy     
uint16 rl_target14_accel_x   
uint16 rl_target14_id    
uint8 rl_target14_dyn_stat  
uint8 rl_target14_cl 
uint8 rl_target14_meas_stat 
uint8 rl_target14_cat 

#第十五目标 Rear Left Target15
uint16 rl_target15_x     
uint16 rl_target15_y     
uint16 rl_target15_vx    
uint8 rl_target15_vy     
uint16 rl_target15_accel_x   
uint16 rl_target15_id    
uint8 rl_target15_dyn_stat  
uint8 rl_target15_cl 
uint8 rl_target15_meas_stat 
uint8 rl_target15_cat 

#第十六目标 Rear Left Target16
uint16 rl_target16_x     
uint16 rl_target16_y     
uint16 rl_target16_vx    
uint8 rl_target16_vy     
uint16 rl_target16_accel_x   
uint16 rl_target16_id    
uint8 rl_target16_dyn_stat  
uint8 rl_target16_cl 
uint8 rl_target16_meas_stat 
uint8 rl_target16_cat




# # 右后雷达 (Rear Right Radar)
# uint16 rr_frame_cnt     # 右后雷达帧计数器
# uint8 rr_no_tar         # 右后雷达检测到的目标数量


#第一目标 Rear Right Target1
float32 rr_target1_x    # 右后第1目标纵向位置 (m)
float32 rr_target1_y    # 右后第1目标横向位置 (m)
float32 rr_target1_vx   # 右后第1目标纵向速度 (m/s)
float32 rr_target1_vy   # 右后第1目标横向速度 (m/s)
uint16 rr_target1_accel_x # 右后第1目标纵向加速度 (m/s²)
uint16 rr_target1_id    # 右后第1目标ID
uint8 rr_target1_dyn_stat # 右后第1目标动态状态
uint8 rr_target1_cl 
uint8 rr_target1_meas_stat 
uint8 rr_target1_cat

#第二目标 Rear Right Target2
float32 rr_target2_x   
float32 rr_target2_y    
float32 rr_target2_vx   
float32 rr_target2_vy   
uint16 rr_target2_accel_x 
uint16 rr_target2_id    
uint8 rr_target2_dyn_stat 
uint8 rr_target2_cl 
uint8 rr_target2_meas_stat 
uint8 rr_target2_cat

#第三目标 Rear Right Target3
float32 rr_target3_x    
float32 rr_target3_y    
float32 rr_target3_vx   
float32 rr_target3_vy  
uint16 rr_target3_accel_x 
uint16 rr_target3_id  
uint8 rr_target3_dyn_stat 
uint8 rr_target3_cl 
uint8 rr_target3_meas_stat 
uint8 rr_target3_cat

#第四目标 Rear Right Target4
float32 rr_target4_x    
float32 rr_target4_y    
float32 rr_target4_vx   
float32 rr_target4_vy  
uint16 rr_target4_accel_x 
uint16 rr_target4_id  
uint8 rr_target4_dyn_stat 
uint8 rr_target4_cl 
uint8 rr_target4_meas_stat 
uint8 rr_target4_cat

#第五目标 Rear Right Target5
float32 rr_target5_x    
float32 rr_target5_y    
float32 rr_target5_vx   
float32 rr_target5_vy  
uint16 rr_target5_accel_x 
uint16 rr_target5_id  
uint8 rr_target5_dyn_stat 
uint8 rr_target5_cl 
uint8 rr_target5_meas_stat 
uint8 rr_target5_cat

#第六目标 Rear Right Target6
float32 rr_target6_x    
float32 rr_target6_y    
float32 rr_target6_vx   
float32 rr_target6_vy  
uint16 rr_target6_accel_x 
uint16 rr_target6_id  
uint8 rr_target6_dyn_stat 
uint8 rr_target6_cl 
uint8 rr_target6_meas_stat 
uint8 rr_target6_cat

#第七目标 Rear Right Target7
float32 rr_target7_x    
float32 rr_target7_y    
float32 rr_target7_vx   
float32 rr_target7_vy  
uint16 rr_target7_accel_x 
uint16 rr_target7_id  
uint8 rr_target7_dyn_stat 
uint8 rr_target7_cl 
uint8 rr_target7_meas_stat 
uint8 rr_target7_cat

#第八目标 Rear Right Target8
float32 rr_target8_x    
float32 rr_target8_y    
float32 rr_target8_vx   
float32 rr_target8_vy  
uint16 rr_target8_accel_x 
uint16 rr_target8_id  
uint8 rr_target8_dyn_stat 
uint8 rr_target8_cl 
uint8 rr_target8_meas_stat 
uint8 rr_target8_cat

#第九目标 Rear Right Target9
float32 rr_target9_x    
float32 rr_target9_y    
float32 rr_target9_vx   
float32 rr_target9_vy  
uint16 rr_target9_accel_x 
uint16 rr_target9_id  
uint8 rr_target9_dyn_stat 
uint8 rr_target9_cl 
uint8 rr_target9_meas_stat 
uint8 rr_target9_cat

#第十目标 Rear Right Target10
float32 rr_target10_x    
float32 rr_target10_y    
float32 rr_target10_vx   
float32 rr_target10_vy  
uint16 rr_target10_accel_x 
uint16 rr_target10_id  
uint8 rr_target10_dyn_stat 
uint8 rr_target10_cl 
uint8 rr_target10_meas_stat 
uint8 rr_target10_cat

#第十一目标 Rear Right Target11
float32 rr_target11_x    
float32 rr_target11_y    
float32 rr_target11_vx   
float32 rr_target11_vy  
uint16 rr_target11_accel_x 
uint16 rr_target11_id  
uint8 rr_target11_dyn_stat 
uint8 rr_target11_cl 
uint8 rr_target11_meas_stat 
uint8 rr_target11_cat

#第十二目标 Rear Right Target12
float32 rr_target12_x    
float32 rr_target12_y    
float32 rr_target12_vx   
float32 rr_target12_vy  
uint16 rr_target12_accel_x 
uint16 rr_target12_id  
uint8 rr_target12_dyn_stat 
uint8 rr_target12_cl 
uint8 rr_target12_meas_stat 
uint8 rr_target12_cat

#第十三目标 Rear Right Target13
float32 rr_target13_x    
float32 rr_target13_y    
float32 rr_target13_vx   
float32 rr_target13_vy  
uint16 rr_target13_accel_x 
uint16 rr_target13_id  
uint8 rr_target13_dyn_stat 
uint8 rr_target13_cl 
uint8 rr_target13_meas_stat 
uint8 rr_target13_cat

#第十四目标 Rear Right Target14
float32 rr_target14_x    
float32 rr_target14_y    
float32 rr_target14_vx   
float32 rr_target14_vy  
uint16 rr_target14_accel_x 
uint16 rr_target14_id  
uint8 rr_target14_dyn_stat 
uint8 rr_target14_cl 
uint8 rr_target14_meas_stat 
uint8 rr_target14_cat

#第十五目标 Rear Right Target15
float32 rr_target15_x    
float32 rr_target15_y    
float32 rr_target15_vx   
float32 rr_target15_vy  
uint16 rr_target15_accel_x 
uint16 rr_target15_id  
uint8 rr_target15_dyn_stat 
uint8 rr_target15_cl 
uint8 rr_target15_meas_stat 
uint8 rr_target15_cat

#第十六目标 Rear Right Target16
float32 rr_target16_x    
float32 rr_target16_y    
float32 rr_target16_vx   
float32 rr_target16_vy  
uint16 rr_target16_accel_x 
uint16 rr_target16_id  
uint8 rr_target16_dyn_stat 
uint8 rr_target16_cl 
uint8 rr_target16_meas_stat 
uint8 rr_target16_cat




# # 左前雷达 (Front Left Radar)
# uint16 fl_frame_cnt     # 左前雷达帧计数器
# uint8 fl_no_tar         # 左前雷达检测到的目标数量

#第一目标 Front Left Target1
float32 fl_target1_x    # 左前第1目标纵向位置 (m)
float32 fl_target1_y    # 左前第1目标横向位置 (m)
float32 fl_target1_vx   # 左后第1目标纵向速度 (m/s)
float32 fl_target1_vy   # 左后第1目标横向速度 (m/s)
uint16 fl_target1_accel_x # 左后第1目标纵向加速度 (m/s²)
uint16 fl_target1_id    # 左后第1目标ID
uint8 fl_target1_dyn_stat # 左后第1目标动态状态
uint8 fl_target1_cl 
uint8 fl_target1_meas_stat 
uint8 fl_target1_cat

#第二目标 Front Left Target2
float32 fl_target2_x    
float32 fl_target2_y    
float32 fl_target2_vx   
float32 fl_target2_vy   
uint16 fl_target2_accel_x 
uint16 fl_target2_id    
uint8 fl_target2_dyn_stat 
uint8 fl_target2_cl 
uint8 fl_target2_meas_stat 
uint8 fl_target2_cat

#第三目标 Front Left Target3
float32 fl_target3_x    
float32 fl_target3_y    
float32 fl_target3_vx   
float32 fl_target3_vy   
uint16 fl_target3_accel_x 
uint16 fl_target3_id    
uint8 fl_target3_dyn_stat 
uint8 fl_target3_cl 
uint8 fl_target3_meas_stat 
uint8 fl_target3_cat

#第四目标 Front Left Target4
float32 fl_target4_x
float32 fl_target4_y
float32 fl_target4_vx
float32 fl_target4_vy
uint16 fl_target4_accel_x
uint16 fl_target4_id
uint8 fl_target4_dyn_stat
uint8 fl_target4_cl
uint8 fl_target4_meas_stat
uint8 fl_target4_cat

#第五目标 Front Left Target5
float32 fl_target5_x
float32 fl_target5_y
float32 fl_target5_vx
float32 fl_target5_vy
uint16 fl_target5_accel_x
uint16 fl_target5_id
uint8 fl_target5_dyn_stat
uint8 fl_target5_cl
uint8 fl_target5_meas_stat
uint8 fl_target5_cat

#第六目标 Front Left Target6
float32 fl_target6_x
float32 fl_target6_y
float32 fl_target6_vx
float32 fl_target6_vy
uint16 fl_target6_accel_x
uint16 fl_target6_id
uint8 fl_target6_dyn_stat
uint8 fl_target6_cl
uint8 fl_target6_meas_stat
uint8 fl_target6_cat

#第七目标 Front Left Target7
float32 fl_target7_x
float32 fl_target7_y
float32 fl_target7_vx
float32 fl_target7_vy
uint16 fl_target7_accel_x
uint16 fl_target7_id
uint8 fl_target7_dyn_stat
uint8 fl_target7_cl
uint8 fl_target7_meas_stat
uint8 fl_target7_cat

#第八目标 Front Left Target8
float32 fl_target8_x
float32 fl_target8_y
float32 fl_target8_vx
float32 fl_target8_vy
uint16 fl_target8_accel_x
uint16 fl_target8_id
uint8 fl_target8_dyn_stat
uint8 fl_target8_cl
uint8 fl_target8_meas_stat
uint8 fl_target8_cat

#第九目标 Front Left Target9
float32 fl_target9_x
float32 fl_target9_y
float32 fl_target9_vx
float32 fl_target9_vy
uint16 fl_target9_accel_x
uint16 fl_target9_id
uint8 fl_target9_dyn_stat
uint8 fl_target9_cl
uint8 fl_target9_meas_stat
uint8 fl_target9_cat

#第十目标 Front Left Target10
float32 fl_target10_x
float32 fl_target10_y
float32 fl_target10_vx
float32 fl_target10_vy
uint16 fl_target10_accel_x
uint16 fl_target10_id
uint8 fl_target10_dyn_stat
uint8 fl_target10_cl
uint8 fl_target10_meas_stat
uint8 fl_target10_cat

#第十一目标 Front Left Target11
float32 fl_target11_x
float32 fl_target11_y
float32 fl_target11_vx
float32 fl_target11_vy
uint16 fl_target11_accel_x
uint16 fl_target11_id
uint8 fl_target11_dyn_stat
uint8 fl_target11_cl
uint8 fl_target11_meas_stat
uint8 fl_target11_cat

#第十二目标 Front Left Target12
float32 fl_target12_x
float32 fl_target12_y
float32 fl_target12_vx
float32 fl_target12_vy
uint16 fl_target12_accel_x
uint16 fl_target12_id
uint8 fl_target12_dyn_stat
uint8 fl_target12_cl
uint8 fl_target12_meas_stat
uint8 fl_target12_cat

#第十三目标 Front Left Target13
float32 fl_target13_x
float32 fl_target13_y
float32 fl_target13_vx
float32 fl_target13_vy
uint16 fl_target13_accel_x
uint16 fl_target13_id
uint8 fl_target13_dyn_stat
uint8 fl_target13_cl
uint8 fl_target13_meas_stat
uint8 fl_target13_cat

#第十四目标 Front Left Target14
float32 fl_target14_x
float32 fl_target14_y
float32 fl_target14_vx
float32 fl_target14_vy
uint16 fl_target14_accel_x
uint16 fl_target14_id
uint8 fl_target14_dyn_stat
uint8 fl_target14_cl
uint8 fl_target14_meas_stat
uint8 fl_target14_cat

#第十五目标 Front Left Target15
float32 fl_target15_x
float32 fl_target15_y
float32 fl_target15_vx
float32 fl_target15_vy
uint16 fl_target15_accel_x
uint16 fl_target15_id
uint8 fl_target15_dyn_stat
uint8 fl_target15_cl
uint8 fl_target15_meas_stat
uint8 fl_target15_cat

#第十六目标 Front Left Target16
float32 fl_target16_x
float32 fl_target16_y
float32 fl_target16_vx
float32 fl_target16_vy
uint16 fl_target16_accel_x
uint16 fl_target16_id
uint8 fl_target16_dyn_stat
uint8 fl_target16_cl
uint8 fl_target16_meas_stat
uint8 fl_target16_cat



# # 右前雷达 (Front Right Radar)
# uint16 fr_frame_cnt     # 右前雷达帧计数器
# uint8 fr_no_tar         # 右前雷达检测到的目标数量

#第一目标 Front Right Target1
float32 fr_target1_x    
float32 fr_target1_y    
float32 fr_target1_vx   
float32 fr_target1_vy   
uint16 fr_target1_accel_x 
uint16 fr_target1_id    
uint8 fr_target1_dyn_stat 
uint8 fr_target1_cl
uint8 fr_target1_meas_stat
uint8 fr_target1_cat

#第二目标 Front Right Target2
float32 fr_target2_x    
float32 fr_target2_y    
float32 fr_target2_vx   
float32 fr_target2_vy   
uint16 fr_target2_accel_x 
uint16 fr_target2_id    
uint8 fr_target2_dyn_stat 
uint8 fr_target2_cl
uint8 fr_target2_meas_stat
uint8 fr_target2_cat

#第三目标 Front Right Target3
float32 fr_target3_x    
float32 fr_target3_y    
float32 fr_target3_vx   
float32 fr_target3_vy   
uint16 fr_target3_accel_x 
uint16 fr_target3_id    
uint8 fr_target3_dyn_stat 
uint8 fr_target3_cl
uint8 fr_target3_meas_stat
uint8 fr_target3_cat

#第四目标 Front Right Target4
float32 fr_target4_x    
float32 fr_target4_y    
float32 fr_target4_vx   
float32 fr_target4_vy   
uint16 fr_target4_accel_x 
uint16 fr_target4_id    
uint8 fr_target4_dyn_stat 
uint8 fr_target4_cl
uint8 fr_target4_meas_stat
uint8 fr_target4_cat

#第五目标 Front Right Target5
float32 fr_target5_x    
float32 fr_target5_y    
float32 fr_target5_vx   
float32 fr_target5_vy   
uint16 fr_target5_accel_x 
uint16 fr_target5_id    
uint8 fr_target5_dyn_stat 
uint8 fr_target5_cl
uint8 fr_target5_meas_stat
uint8 fr_target5_cat

#第六目标 Front Right Target6
float32 fr_target6_x    
float32 fr_target6_y    
float32 fr_target6_vx   
float32 fr_target6_vy   
uint16 fr_target6_accel_x 
uint16 fr_target6_id    
uint8 fr_target6_dyn_stat 
uint8 fr_target6_cl
uint8 fr_target6_meas_stat
uint8 fr_target6_cat

#第七目标 Front Right Target7
float32 fr_target7_x    
float32 fr_target7_y    
float32 fr_target7_vx   
float32 fr_target7_vy   
uint16 fr_target7_accel_x 
uint16 fr_target7_id    
uint8 fr_target7_dyn_stat 
uint8 fr_target7_cl
uint8 fr_target7_meas_stat
uint8 fr_target7_cat

#第八目标 Front Right Target8
float32 fr_target8_x    
float32 fr_target8_y    
float32 fr_target8_vx   
float32 fr_target8_vy   
uint16 fr_target8_accel_x 
uint16 fr_target8_id    
uint8 fr_target8_dyn_stat 
uint8 fr_target8_cl
uint8 fr_target8_meas_stat
uint8 fr_target8_cat

#第九目标 Front Right Target9
float32 fr_target9_x    
float32 fr_target9_y    
float32 fr_target9_vx   
float32 fr_target9_vy   
uint16 fr_target9_accel_x 
uint16 fr_target9_id    
uint8 fr_target9_dyn_stat 
uint8 fr_target9_cl
uint8 fr_target9_meas_stat
uint8 fr_target9_cat

#第十目标 Front Right Target10
float32 fr_target10_x    
float32 fr_target10_y    
float32 fr_target10_vx   
float32 fr_target10_vy   
uint16 fr_target10_accel_x 
uint16 fr_target10_id    
uint8 fr_target10_dyn_stat 
uint8 fr_target10_cl
uint8 fr_target10_meas_stat
uint8 fr_target10_cat

#第十一目标 Front Right Target11
float32 fr_target11_x    
float32 fr_target11_y    
float32 fr_target11_vx   
float32 fr_target11_vy   
uint16 fr_target11_accel_x 
uint16 fr_target11_id    
uint8 fr_target11_dyn_stat 
uint8 fr_target11_cl
uint8 fr_target11_meas_stat
uint8 fr_target11_cat

#第十二目标 Front Right Target12
float32 fr_target12_x    
float32 fr_target12_y    
float32 fr_target12_vx   
float32 fr_target12_vy   
uint16 fr_target12_accel_x 
uint16 fr_target12_id    
uint8 fr_target12_dyn_stat 
uint8 fr_target12_cl
uint8 fr_target12_meas_stat
uint8 fr_target12_cat

#第十三目标 Front Right Target13
float32 fr_target13_x    
float32 fr_target13_y    
float32 fr_target13_vx   
float32 fr_target13_vy   
uint16 fr_target13_accel_x 
uint16 fr_target13_id    
uint8 fr_target13_dyn_stat 
uint8 fr_target13_cl
uint8 fr_target13_meas_stat
uint8 fr_target13_cat

#第十四目标 Front Right Target14
float32 fr_target14_x    
float32 fr_target14_y    
float32 fr_target14_vx   
float32 fr_target14_vy   
uint16 fr_target14_accel_x 
uint16 fr_target14_id    
uint8 fr_target14_dyn_stat 
uint8 fr_target14_cl
uint8 fr_target14_meas_stat
uint8 fr_target14_cat

#第十五目标 Front Right Target15
float32 fr_target15_x    
float32 fr_target15_y    
float32 fr_target15_vx   
float32 fr_target15_vy   
uint16 fr_target15_accel_x 
uint16 fr_target15_id    
uint8 fr_target15_dyn_stat 
uint8 fr_target15_cl
uint8 fr_target15_meas_stat
uint8 fr_target15_cat

#第十六目标 Front Right Target16
float32 fr_target16_x    
float32 fr_target16_y    
float32 fr_target16_vx   
float32 fr_target16_vy   
uint16 fr_target16_accel_x 
uint16 fr_target16_id    
uint8 fr_target16_dyn_stat 
uint8 fr_target16_cl
uint8 fr_target16_meas_stat
uint8 fr_target16_cat

