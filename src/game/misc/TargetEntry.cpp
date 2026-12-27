// TargetEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TargetEntry.h
#include "types/MemoryManager.h"
#include "types/TargetEntry.h"
#include "global_names.h"  // global names
extern "C" char DAT_141863eb8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void crt_global_delete(void* block, int size) throw(...);  // 141177a80
namespace {
// scope guard for the free path: the memory manager's one-time init runs on entry, the block is freed on exit
struct Guard_1403f7910 {
    void* block;
    explicit Guard_1403f7910(void* b) : block(b) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    ~Guard_1403f7910() {
        MemoryManager_Instance_cbuffer.Deallocate(block, true);
    }
};
// the separate free path: the block goes back with the fixed 0x60 size when the scope ends
struct Free_1403f7910 {
    void* block;
    ~Free_1403f7910() {
        crt_global_delete(block, 0x60);
    }
};
}

// sub_1403f7910  name: TargetEntry::`scalar deleting destructor'  // src: LE_MAP (??_GTargetEntry@@UAEPAXI@Z, matched by vtable slot 0x0 of TargetEntry)
// bhkTTNode<BSPointerHandle<TESObjectREFR>> scalar deleting dtor: set vtable, free if flags&1.
// body: MUDCRAB (unmapped/support/Obj3f7910.cpp)
TargetEntry* TargetEntry::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1403f7910);
    *(char**)this = bhkTTNode_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6_vftable;
    if ((flags & 1) == 0)
        return this;  // src: GUESS (low)
    // the guard does the one-time init on entry and frees the block when it leaves scope;
    // flags & 4 takes the separate free path (fixed 0x60 size) instead.
    if ((flags & 4) == 0) {
        Guard_1403f7910 release(this);
    } else {
        Free_1403f7910 release{this};
    }
    return this;  // src: GUESS (low)
}
