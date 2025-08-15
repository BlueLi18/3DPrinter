#include "lv_mainwindow.h"

//创建按钮组管理
typedef struct {
    lv_obj_t *btn;
    const void *img_normal;
    const void *img_selected;
}MutexButton;

void lv_mainwindow_init(void)
{
    lv_obj_t * obj = lv_obj_create(lv_scr_act());
    
}