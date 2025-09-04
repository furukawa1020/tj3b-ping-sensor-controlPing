#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : 02_CN7-8-9-10_PING.C
//--------------------------------------------------------------------------------
void user_main(void)
{
    while (TRUE) {
        if (get_ping(CN7) < 100) {
            motor(50, -50);
        } else if (get_ping(CN8) < 100) {
            motor(-50, 50);
        } else if (get_ping(CN9) < 100) {
            motor(-50, -50);
        } else if (get_ping(CN10) < 100) {
            motor(50, 50);
        } else {
            motor(0, 0);
        }
    }
}
//--------------------------------------------------------------------------------
