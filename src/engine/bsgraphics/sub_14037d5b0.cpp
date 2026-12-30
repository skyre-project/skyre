#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: ToggleAR_Execute  // src: EXE (script command table entry 142093f80 "ToggleAR": its execute function)
// Toggles the ApplyReflections flag and logs its new ON/OFF state via sub_14090f1b0.

namespace {
// Struct_14037d5b0_flagBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14037d5b0_flagBlock {
    unsigned char _pad_0[0x8];
    char isEnabled;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14037d5b0_flagBlock) == 0x10, "Struct_14037d5b0_flagBlock layout");
}
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141842fd8[];
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];

extern "C" char sub_14037d5b0() {
    const char* stateLabel = str_OFF;  // src: GUESS (medium)
    Struct_14037d5b0_flagBlock* flagBlock = (Struct_14037d5b0_flagBlock*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderApplyReflections);  // src: GUESS (low)
    flagBlock->isEnabled = (flagBlock->isEnabled == 0);
    flagBlock = (Struct_14037d5b0_flagBlock*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderApplyReflections);
    // Pick the ON label when the flag is now non-zero.
    if (flagBlock->isEnabled != 0)
        stateLabel = str_ON;
    ConsoleLog_PrintLine(g_pConsoleLog, str_ApplyReflectionsIsNowS, stateLabel);
    return 1;
}
