#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14037dcd0_waterBlend: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14037dcd0_waterBlend {
    unsigned char _pad_0[0x8];
    char unk08;  // 08
};
static_assert(sizeof(Struct_14037dcd0_waterBlend) == 0x9, "Struct_14037dcd0_waterBlend layout");
}
// name: ToggleWB_Execute  // src: EXE (script command table entry 142094570 "ToggleWB": its execute function)
// sub_14037dcd0: toggles WaterBlend flag byte and logs its new ON/OFF state; returns 1.
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

// body: MUDCRAB (leaves/GlobalToggleHandler.cpp)
// sub_14037dcd0  name: ConsoleFunc::handler::ToggleWB  // src: COMMUNITY (CrashLogger; the code agrees: script table ToggleWB execute; toggles WaterBlend flag)
// sub_14037dcd0  name: ConsoleFunc::handler::ToggleWB  // src: COMMUNITY (CrashLogger; the code agrees: script table ToggleWB execute; toggles WaterBlend flag)
extern "C" char sub_14037dcd0() {
    Struct_14037dcd0_waterBlend* waterBlend = (Struct_14037dcd0_waterBlend*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISWaterBlend);  // src: GUESS (medium)
    // Flip the enable byte at +8 of the WaterBlend object.
    waterBlend->unk08 = (waterBlend->unk08 == 0);
    waterBlend = (Struct_14037dcd0_waterBlend*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISWaterBlend);
    ConsoleLog_PrintLine(g_pConsoleLog, " WaterBlend is now %s", waterBlend->unk08 ? "ON" : "OFF");
    return 1;
}
