// SAOCS toggle: flip flag byte at [[g]+0x1d0]+0x20, log "SAOCS is now ON/OFF", return true.
// name: ToggleSAOCS_Execute  // src: EXE (script command table entry 142094390 "ToggleSAOCS": its execute function)
#include "types/Struct_14037da90.h"
#include <windows.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
// body: MUDCRAB (leaves/GlobalToggleHandler.cpp)
extern "C" char sub_14037da90() {
    Struct_14037da90* flagBlock = (Struct_14037da90*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISSAOBlurHCS);  // src: GUESS (low) (sub-object holding the flag at +0x20)
    flagBlock->unk20 = (flagBlock->unk20 == 0);
    // Flag is re-read through the pointer chain after the toggle, so the status reflects the new value.
    ConsoleLog_PrintLine(g_pConsoleLog, " SAOCS is now %s",
        *(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISSAOBlurHCS) + 0x20) ? "ON" : "OFF");
    return 1;
}
