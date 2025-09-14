#ifndef __DASHBOARD_H
#define __DASHBOARD_H

#include "LCD_driver.h"

void run_dashboard_loop();
void init();

void update_values();
void update_values_setup();
void update_adc();

void draw_init();
void draw_battery();
void draw_distances();
void draw_power_bars();
void draw_speed();
void draw_power();
void draw_adc();
void draw_temps();


#endif
