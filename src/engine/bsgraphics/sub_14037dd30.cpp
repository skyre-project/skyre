#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: ToggleUM_Execute  // src: EXE (script command table entry 1420945c0 "ToggleUM": its execute function)
// sub_14037dd30: toggle UnderwaterMask flag and log its state; returns 1

namespace {
// Struct_14037dd30_underwaterMask: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14037dd30_underwaterMask {
    unsigned char _pad_0[0x8];
    char unk08;  // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14037dd30_underwaterMask) == 0x10, "Struct_14037dd30_underwaterMask layout");
}
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141843238[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141840898[];

extern "C" char sub_14037dd30() {
    const char* stateText;  // src: GUESS (medium)
    Struct_14037dd30_underwaterMask* underwaterMask = (Struct_14037dd30_underwaterMask*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISUnderwaterMask);  // src: GUESS (medium)
    underwaterMask->unk08 = (underwaterMask->unk08 == 0);
    stateText = str_OFF;
    // reload the sub-object pointer; the flag was just written through it
    underwaterMask = (Struct_14037dd30_underwaterMask*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISUnderwaterMask);
    // pick the "on" or "off" label from the flag just written
    if (underwaterMask->unk08)
        stateText = str_ON;
    ConsoleLog_PrintLine(g_pConsoleLog, str_UnderwaterMaskIsNowS, stateText);
    return 1;
}
