#pragma once

#include <lvgl.h>
#include <zephyr/kernel.h>

#define HID_INDICATORS_COUNT 3

struct zmk_widget_hid_status {
    sys_snode_t node;
    lv_obj_t *obj;
    lv_obj_t *labels[HID_INDICATORS_COUNT];
};

int zmk_widget_hid_status_init(struct zmk_widget_hid_status *widget, lv_obj_t *parent, const lv_font_t *font);
lv_obj_t *zmk_widget_hid_status_obj(struct zmk_widget_hid_status *widget);
