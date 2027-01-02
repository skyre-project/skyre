// name: ToggleDS_Execute  // src: EXE (script command table entry 1420941b0 "ToggleDS": its execute function)
#include "types/Struct_14037bca0.h"
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14184089c[];
extern "C" char DAT_141840898[];
extern "C" char DAT_1418430b8[];

// Toggles DebugSnow flag and prints its new state.
// sub_14090f1b0 is ConsoleLog::PrintLine (known name, comment only).
extern "C" char sub_14037d850() {
    Struct_14037bca0* snowSettings = (Struct_14037bca0*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISDebugSnow);  // src: GUESS (medium) holder of the DebugSnow flag at +8
    snowSettings->isEnabled = (snowSettings->isEnabled == 0);
    const char* stateText = str_ON;  // src: GUESS (medium) "off" label by default
    char* snowSettingsAgain = ((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISDebugSnow);  // src: GUESS (low) reloaded pointer, kept to match codegen
    if (!snowSettingsAgain[8])
        stateText = str_OFF;
    ConsoleLog_PrintLine(g_pConsoleLog, str_DebugSnowIsNowS, stateText);
    return 1;
}
