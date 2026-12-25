// name: SleepManager::RunSleep  // src: LE_MAP (?RunSleep@SleepManager@@SAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 8.6 above the next one)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1431a5008;

extern "C" void sub_14024ddd0() {
    unsigned int delayMs = g_SleepManager_RunSleep_int;  // src: GUESS (medium)
    if (delayMs) {
        // Cap the requested delay at 20 ms.
        if (delayMs > 0x14) delayMs = 0x14;
        g_SleepManager_RunSleep_int = delayMs;
        Sleep(delayMs);
        g_SleepManager_RunSleep_int = 0;
    }
}
