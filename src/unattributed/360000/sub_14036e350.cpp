// name: ToggleImmortalMode_Execute  // src: EXE (script command table entry 142092950 "ToggleImmortalMode": its execute function)
// sub_14036e350: toggles immortal-mode flag from sub_14074a4f0 and prints its enabled/disabled state via sub_14090f1b0.
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names
extern "C" unsigned int GetGlobal_4a4f0();  // 14074a4f0
extern "C" void SetGlobal_4a4e0(unsigned char a);  // 14074a4e0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141841490[];
extern "C" char DAT_1418414a0[];
extern "C" char DAT_1418414c0[];

extern "C" char sub_14036e350() {
    unsigned char immortalOn = GetGlobal_4a4f0() == 0;  // src: GUESS (medium)
    SetGlobal_4a4e0(immortalOn);
    ConsoleLog* printer = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
    const char* stateText = str_Disabled;  // src: GUESS (medium)
    if (GetGlobal_4a4f0())
        stateText = str_Enabled;
    printer->PrintLine(str_ImmortalModeS, stateText);
    return 1;
}
