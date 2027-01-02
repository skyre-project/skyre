// name: ToggleLC_Execute  // src: EXE (script command table entry 142094250 "ToggleLC": its execute function)
// sub_14037d910: toggle LightingComposite flag and print its ON/OFF state; returns 1
#include <windows.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14037d910_lightingComposite: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14037d910_lightingComposite {
    unsigned char _pad_0[0x18];
    char isEnabled;  // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14037d910_lightingComposite) == 0x20, "Struct_14037d910_lightingComposite layout");
}

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418430f8[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141840898[];

extern "C" char sub_14037d910() {
    Struct_14037d910_lightingComposite* lightingComposite = (Struct_14037d910_lightingComposite*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISLightingComposite);  // src: GUESS (medium)
    lightingComposite->isEnabled = (lightingComposite->isEnabled == 0);
    const char* stateText = str_ON;  // src: GUESS (medium)
    lightingComposite = (Struct_14037d910_lightingComposite*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISLightingComposite);
    if (!lightingComposite->isEnabled)
        stateText = str_OFF;
    ConsoleLog_PrintLine(g_pConsoleLog, str_LightingCompositeIsNowS, stateText);
    return 1;
}
