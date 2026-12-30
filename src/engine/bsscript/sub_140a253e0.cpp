// name: Papyrus_Game_QuitToMainMenu  // src: EXE (Papyrus native registration "Game"."QuitToMainMenu")
// sub_140a253e0: one-time init of MM singleton, allocate 0x10-byte FadeThenMainMenuCallback, then tail-call sub_14098ddd0.
#include "types/MemoryManager.h"
#include <stddef.h>

namespace {
// Struct_140a253e0_callback: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a253e0_callback {
    void* vtbl;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a253e0_callback) == 0x10, "Struct_140a253e0_callback layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct MistMenu;
extern "C" MistMenu* MistMenu_Show(char a);  // 140965710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long StartLoadingScreenFadeIn(float f, void* obj, double d);  // 14098ddd0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1420bc700;
extern "C" char DAT_14199f848[];

extern "C" long long sub_140a253e0() {
    MistMenu_Show(0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140a253e0_callback* callback = (Struct_140a253e0_callback*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
    if (callback) {
        callback->unk08 = 0;
        callback->vtbl = SkyrimScript_FadeThenMainMenuCallback_vftable;
    }
    return StartLoadingScreenFadeIn(fLoadGameFadeSecs_General, callback, 0.0);
}
