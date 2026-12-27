// BSMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMap.h
#include "types/BSMapBase.h"
#include "types/MemoryManager.h"
#include "types/BSMap.h"

namespace {
// Struct_141521980_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141521980_node {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141521980_node) == 0x8, "Struct_141521980_node layout");
}
extern "C" char DAT_141b3f080[];
extern "C" char DAT_141b3f040[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct DrainGuard {
    char* self;  // src: GUESS (high) map object the guard refers to
    explicit DrainGuard(char* s /* src: GUESS (high) */) : self(s) {}
    ~DrainGuard() {}
};
}
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_141521980  name: BSMap<BSFadeNode const *,unsigned int>::~BSMap  // src: EXE (stores the vtables BSMap<BSFadeNode const *,unsigned int> -> BSMapBase<BSFadeNode const *,unsigned int> into its object in this order (RTTI))
// BSMap<BSFadeNode const*,unsigned int> destructor: drain buckets via vfuncs +0x20/+0x30, reset vtable to BSMapBase, free bucket array.
void BSMap::Destruct() {
    SKD_FN(141521980);
    DrainGuard g((char*)this);  // src: GUESS (low) RAII guard tied to this teardown
    void** remaining;  // src: GUESS (medium) head of bucket chain left after draining
    *(void**)this = BSMap_BSFadeNode_Ptr_int_vftable;
    size_t bucketIndex = 0;  // src: GUESS (high) loop counter over bucket count
    if (this->bucketCount) {
        do {
            for (remaining = (void**)this->buckets; remaining[bucketIndex]; remaining = (void**)this->buckets) {
                char* buckets = (char*)this->buckets;  // src: GUESS (medium) bucket array
                Struct_141521980_node* node = (Struct_141521980_node*)((void***)buckets)[bucketIndex];  // src: GUESS (medium) entry being removed
                ((void**)buckets)[bucketIndex] = node->unk00;
                // vfuncs +0x20 and +0x30 of the map's current vtable release each entry
                ((void (*)(char*, void**))(*(const BSMapBase_vtbl**)this)->ClearValue)((char*)this, (void**)node);  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(char*, void**))(*(const BSMapBase_vtbl**)this)->DeleteItem)((char*)this, (void**)node);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            bucketIndex = (unsigned int)(bucketIndex + 1);
        } while ((unsigned int)bucketIndex < this->bucketCount);
    } else {
        remaining = (void**)this->buckets;
    }
    this->unk18 = 0;
    *(void**)this = BSMapBase_BSFadeNode_Ptr_int_vftable;
    if (remaining) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(remaining, false);
    }
}

// sub_141521ce0  name: ScalarDeletingDestructor  // src: GUESS (confidence: medium) (calls a cleanup routine on self, then conditionally frees with size 0x20 when flags bit 0 is set, re)
// sub_141521ce0: call sub_141521980(this); if (flags & 1) sub_1415a743c(this, 0x20); return this.
BSMap* BSMap::sub_141521ce0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141521ce0);
    this->Destruct();  // src: GUESS (low)
    if (flags & 1)  // bit 0 selects the extra call with argument 0x20
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_141521e50  name: BSMap<BSFadeNode const *,unsigned int>::NewItem  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of BSMapBase<BSFadeNode const *,unsigned int>; the LE vtables of the classes with this slot have it there)
// sub_141521e50: MM lazy-singleton guard, then allocate 0x18 bytes via sub_140cde250 (tail call).
void* BSMap::NewItem_BSFadeNode() {
    SKD_FN(141521e50);
    // once-flag == 2 means the MM singleton is already initialised
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
}
