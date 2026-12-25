// name: ToggleMagicStats_Execute  // src: EXE (script command table entry 14208d900 "ToggleMagicStats": its execute function)
// sub_14036e290: toggles stats display flag, logs "Magic stats shown./hidden.", returns 1.
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names
extern "C" void SetGlobal_53570(unsigned char a);  // 140153570
extern "C" unsigned int GetGlobal_53580();  // 140153580
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141840650[];
extern "C" char DAT_14183f218[];
extern "C" char DAT_14183f220[];

extern "C" char sub_14036e290() {
    unsigned char statsShown = GetGlobal_53580();  // src: GUESS (medium)
    SetGlobal_53570(statsShown == 0);
    ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
    const char* message = str_Hidden;  // src: GUESS (high)
    // Re-read the flag after toggling to pick the matching text.
    if ((unsigned char)GetGlobal_53580())
        message = str_Shown;
    logger->PrintLine(str_MagicStatsS, message);
    return 1;
}
