#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: ToggleBC_Execute  // src: EXE (script command table entry 142094020 "ToggleBC": its execute function)
// sub_14037d670: toggles BasicCopy flag byte, logs its new ON/OFF state, returns true.

namespace {
// Struct_14037d670_flagOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14037d670_flagOwner {
    unsigned char _pad_0[0x8];
    char isEnabled;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14037d670_flagOwner) == 0x10, "Struct_14037d670_flagOwner layout");
}
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037d670() {
    Struct_14037d670_flagOwner* flagOwner = (Struct_14037d670_flagOwner*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISBasicCopy);  // src: GUESS (low)
    flagOwner->isEnabled = (flagOwner->isEnabled == 0);
    flagOwner = (Struct_14037d670_flagOwner*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISBasicCopy);
    const char* stateText = flagOwner->isEnabled ? "ON" : "OFF";  // src: GUESS (medium)
    ConsoleLog_PrintLine(g_pConsoleLog, " BasicCopy is now %s", stateText);
    return 1;
}
