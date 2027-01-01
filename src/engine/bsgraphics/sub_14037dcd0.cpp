#include "types/ImageSpaceManager.h"
#include "types/BSImagespaceShader.h"
#include "global_names.h"  // global names

// name: ToggleWB_Execute  // src: EXE (script command table entry 142094570 "ToggleWB": its execute function)
// sub_14037dcd0: toggles WaterBlend flag byte and logs its new ON/OFF state; returns 1.
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

// body: MUDCRAB (leaves/GlobalToggleHandler.cpp)
// sub_14037dcd0  name: ConsoleFunc::handler::ToggleWB  // src: COMMUNITY (CrashLogger; the code agrees: script table ToggleWB execute; toggles WaterBlend flag)
extern "C" char sub_14037dcd0() {
    BSImagespaceShader* waterBlend = ImageSpaceManager_pInstance->BSImagespaceShaderISWaterBlend;  // src: GUESS (medium)
    // Flip the enable byte at +8 of the WaterBlend object.
    (*(char*)&waterBlend->_refCount) = ((*(char*)&waterBlend->_refCount) == 0);
    waterBlend = ImageSpaceManager_pInstance->BSImagespaceShaderISWaterBlend;
    ConsoleLog_PrintLine(g_pConsoleLog, " WaterBlend is now %s", (*(char*)&waterBlend->_refCount) ? "ON" : "OFF");
    return 1;
}
