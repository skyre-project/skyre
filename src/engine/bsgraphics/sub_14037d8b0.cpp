// name: ToggleIBEPF_Execute  // src: EXE (script command table entry 142094200 "ToggleIBEPF": its execute function)
// sub_14037d8b0: toggle IBExponentialPreFilter flag, print ON/OFF message, return 1
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1433d40a0[];
extern "C" char DAT_1431dfb70[];
extern "C" char sub_14037d8b0_fmt_dummy[];
extern "C" char sub_14037d8b0_unused[];
extern "C" char sub_14037d8b0_pad[];
extern "C" char sub_14037d8b0_pad2[];
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];

extern "C" char sub_14037d8b0() {
    // Pick the status word after the flag has been flipped.
    const char* stateText = "OFF";  // src: GUESS (medium)
    // Flip the byte flag at +8 of the sub-object reached through DAT_1433d40a0 -> +0x1a8.
    *(char*)(*(char**)(*(char**)ImageSpaceManager_pInstance + 0x1a8) + 8) =
        *(char*)(*(char**)(*(char**)ImageSpaceManager_pInstance + 0x1a8) + 8) == 0;
    if (*(char*)(*(char**)(*(char**)ImageSpaceManager_pInstance + 0x1a8) + 8))
        stateText = "ON";
    ConsoleLog_PrintLine(*(void**)g_pConsoleLog, " IBExponentialPreFilter is now %s", stateText);
    return 1;
}
