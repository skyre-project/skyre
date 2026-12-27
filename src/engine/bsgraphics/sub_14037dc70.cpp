#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: ToggleUDR_Execute  // src: EXE (script command table entry 142094520 "ToggleUDR": its execute function)
// sub_14037dc70: toggles UpsampleDynamicResolution flag and logs its new state.

namespace {
// Struct_14037dc70_upsampleData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14037dc70_upsampleData {
    unsigned char _pad_0[0x8];
    bool unk08;  // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14037dc70_upsampleData) == 0x10, "Struct_14037dc70_upsampleData layout");
}
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;

static __forceinline Struct_14037dc70_upsampleData* GetUpsampleData() {
    return *(Struct_14037dc70_upsampleData**)&ImageSpaceManager_pInstance->BSImagespaceShaderISUpsampleDynamicResolution;
}

// body: MUDCRAB (leaves/GlobalToggleHandler.cpp)
extern "C" bool sub_14037dc70() {
    // Flag lives at +8 of the sub-object pointed to by DAT_1433d40a0 + 0x1f8.

    GetUpsampleData()->unk08 = !GetUpsampleData()->unk08;
    ConsoleLog_PrintLine(g_pConsoleLog, " UpsampleDynamicResolution is now %s", (void*)(GetUpsampleData()->unk08 ? "ON" : "OFF"));
    return true;
}
