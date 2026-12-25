// name: ToggleDDOF_Execute  // src: EXE (script command table entry 142093cb0 "ToggleDDOF": its execute function)
// sub_14037d080: toggles dynamic depth of field and prints its ON/OFF state.
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names
extern "C" void SetGlobal_4a6d0(unsigned char a);  // 14074a6d0
extern "C" unsigned int GetGlobal_4a6e0();  // 14074a6e0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_1418436a8[];

extern "C" char sub_14037d080() {
    // Flip the DOF flag: the setter takes 1 when the current state reads 0.
    SetGlobal_4a6d0(GetGlobal_4a6e0() == 0);
    ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) (global passed as print target)
    // Pick the ON or OFF label from the state just set.
    const char* stateText = GetGlobal_4a6e0() ? str_ON : str_OFF;  // src: GUESS (medium) (ON/OFF string selected by state)
    logger->PrintLine(str_DynamicDepthOfFieldIsNowS, stateText);
    return 1;
}
