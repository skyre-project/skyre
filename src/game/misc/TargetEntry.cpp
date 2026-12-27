// TargetEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TargetEntry.h
#include "types/MemoryManager.h"
#include "types/TargetEntry.h"
#include "global_names.h"  // global names
extern "C" char DAT_141863eb8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_1403f7910  name: TargetEntry::`scalar deleting destructor'  // src: LE_MAP (??_GTargetEntry@@UAEPAXI@Z, matched by vtable slot 0x0 of TargetEntry)
// bhkTTNode<BSPointerHandle<TESObjectREFR>> scalar deleting dtor: set vtable, free if flags&1.
TargetEntry* TargetEntry::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1403f7910);
    *(char**)this = bhkTTNode_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_vftable;
    if ((flags & 1) == 0)
        return this;  // src: GUESS (low)
    // flags & 4 takes a separate free path (fixed 0x60 size).
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x60);
        return this;  // src: GUESS (low)
    }
    // One-time init of the memory manager before first use.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(this, true);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
