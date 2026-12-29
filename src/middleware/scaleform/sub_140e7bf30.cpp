#include "global_names.h"
// name: scePadTerminate  // src: GUESS (confidence: medium) (stops the controller library when it runs and clears the started flag)
// sub_140e7bf30: if (byte_1432768F6) { result = sub_140ea6920(); byte_1432768F6 = 0; } return result;
extern "C" void scePad_Shutdown(void);  // 140ea6920
extern "C" unsigned char DAT_1432768f6;
extern "C" void sub_140e7bf30(void) {
    if (g_bScePadInitialized) {
        scePad_Shutdown();
        g_bScePadInitialized = 0;
    }
}
