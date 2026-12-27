#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: ToggleSSSS_Execute  // src: EXE (script command table entry 142094480 "ToggleSSSS": its execute function)
// Toggles SnowSSS flag and prints its ON/OFF state via sub_14090f1b0; returns 1.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418431c8[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141840898[];

namespace {
// the SnowSSS shader object: the toggle flag sits at offset 8
struct SnowSSSToggle_14037dbb0 {
    unsigned char unk00[8];
    bool flag;
};
// reads the shader pointer from the global on every use
SnowSSSToggle_14037dbb0* SnowSSSShader_14037dbb0() {
    return (SnowSSSToggle_14037dbb0*)ImageSpaceManager_pInstance->BSImagespaceShaderISSnowSSS;
}
}

// body: MUDCRAB (leaves/GlobalToggleHandler.cpp)
extern "C" char sub_14037dbb0() {
    SnowSSSShader_14037dbb0()->flag = !SnowSSSShader_14037dbb0()->flag;
    ConsoleLog_PrintLine(g_pConsoleLog, str_SnowSSSIsNowS, SnowSSSShader_14037dbb0()->flag ? str_ON : str_OFF);
    return 1;
}
