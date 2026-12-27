// name: ToggleSAO_Execute  // src: EXE (script command table entry 142094340 "ToggleSAO": its execute function)
#include <windows.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141843150[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141840898[];

namespace {
struct SsaoBlurToggle {
    unsigned char _pad_0[0x50];
    bool enabled;  // 50
};
}

// Toggles the SSAO debug flag at obj+0x50 and prints its new ON/OFF state.
// body: MUDCRAB (leaves/GlobalToggleHandler.cpp)
extern "C" bool sub_14037da30() {
    ((SsaoBlurToggle*)ImageSpaceManager_pInstance->BSImagespaceShaderISSAOBlurH)->enabled = !((SsaoBlurToggle*)ImageSpaceManager_pInstance->BSImagespaceShaderISSAOBlurH)->enabled;
    ConsoleLog_PrintLine(g_pConsoleLog, str_ScalableAmbientObscuranceIsNowS,
        ((SsaoBlurToggle*)ImageSpaceManager_pInstance->BSImagespaceShaderISSAOBlurH)->enabled ? str_ON : str_OFF);
    return true;
}
