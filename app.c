/***************************************************************************//**
 * @file
 * @brief Top level application functions
 *******************************************************************************
 * # License
 * <b>Copyright 2020 Silicon Laboratories Inc. www.silabs.com</b>
 *******************************************************************************
 *
 * The licensor of this software is Silicon Laboratories Inc. Your use of this
 * software is governed by the terms of Silicon Labs Master Software License
 * Agreement (MSLA) available at
 * www.silabs.com/about-us/legal/master-software-license-agreement. This
 * software is distributed to you in Source Code format and is governed by the
 * sections of the MSLA applicable to Source Code.
 *
 ******************************************************************************/
#include "sl_segmentlcd.h"
#include "em_device.h"
#include "em_chip.h"
#include "em_cmu.h"
#include "em_gpio.h"
#include "em_timer.h"
#include "sl_clock_manager.h"
#include "em_lcd.h"


/***************************************************************************//**
 * Initialize application.
 ******************************************************************************/
void app_init(void)
{
    // Enable necessary clocks
    CMU_ClockEnable(cmuClock_GPIO, true);
    CMU_ClockEnable(cmuClock_LCD, true);

    // Initialize the LCD with default settings
    sl_segment_lcd_init(false);
    sl_segment_lcd_all_off();
    sl_segment_lcd_number(3020);


}
/***************************************************************************//**
 * App ticking function.
 ******************************************************************************/
void app_process_action(void)
{
  // for (int i = 9 ; i>=0 ; i--)
  //   {
  //     if (i == 0)
  //       {
  //         break;
  //       }
  //     else
  //      {
  //        charge_wheel(i-1,true);
  //        sl_udelay_wait(1000000);
  //      }
  //   }

  dp_temp_lcd(true);
  sl_udelay_wait(1000000);
  dp_temp_lcd(false);
  sl_udelay_wait(1000000);


  //sl_segment_lcd_all_off();
  
 // for (int i = 11; i < 17; i++)
    // {
    //   sl_segment_lcd_symbol(i, true);
    //   sl_udelay_wait(1000000);
    //   sl_segment_lcd_symbol(i, false);
    //   sl_udelay_wait(1000000);
    //   sl_segment_lcd_symbol(i, true);
   //    sl_udelay_wait(1000000);
    //   sl_segment_lcd_symbol(i, false);
   //  }
  //**sl_segment_lcd_all_off();
  //**sl_segment_lcd_all_on();
  //**sl_segment_lcd_symbol(SL_LCD_SYMBOL_DEGC, true);
  // sl_segment_lcd_write("RAFI");
  // sl_segment_lcd_write("SPEED");


}

void charge_wheel(int a_i, bool en)
{
  LCD_SegmentSet(7, a_i, en);

  LCD_SyncStart(false, lcdLoadAddrNone);
  LCD_LoadBusyWait();
    /* Evaluating the updated display contents and switching charge
       redistribution ON or OFF accordingly (only if dynamic change is enabled) */
  sl_segment_lcd_update_chg_rdst();

 }

void dp_temp_lcd(bool en)
{
  LCD_SegmentSet(3, 22, en); //ACTUAL FUCK SHIT
  LCD_SyncStart(false, lcdLoadAddrNone);
  LCD_LoadBusyWait();
    /* Evaluating the updated display contents and switching charge
       redistribution ON or OFF accordingly (only if dynamic change is enabled) */
   sl_segment_lcd_update_chg_rdst();

 }




