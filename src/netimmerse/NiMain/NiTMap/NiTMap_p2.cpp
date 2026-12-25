// NiTMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTMap.cpp.
#include "types/MemoryManager.h"
#include "types/NiTMap.h"
#include <windows.h>

namespace {
// Struct_1402d4840_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d4840_block {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402d4840_block) == 0x18, "Struct_1402d4840_block layout");
}
extern "C" char DAT_14369ac98[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_140216570  name: NiTMap<NiTexture *,TEX_USER_DATA *>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<NiTexture *,TEX_USER_DATA *> >,NiTexture *,TEX_USER_DATA *>; the LE vtables of the classes with this slot have it there)
// sub_140216570: lazy-init MM guard, then allocate 0x18 bytes (tail call).
void* NiTMap::NewItem_NiTexture_TEX_USER_DATA() {
    SKD_FN(140216570);
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
}

// sub_1402d4840  name: NiTMap<BSMultiBoundNode *,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > >::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of NiTMapBase<DFALL<NiTMapItem<BSMultiBoundNode *,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > > >,BSMultiBoundNode *,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > >; the LE vtables of the classes with this slot have it there)
void* NiTMap::NewItem_BSMultiBoundNode() {
    SKD_FN(1402d4840);
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Struct_1402d4840_block* block = (Struct_1402d4840_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (low) (0x18-byte allocation, shape only)
    if (block)
        block->unk10 = 0;
    return block;  // src: GUESS (low)
}
