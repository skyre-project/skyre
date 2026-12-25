// name: BGSImpactManager::InitImpactDataArray  // src: GUESS (confidence: medium) (resets two array helpers, then fills `count` 0x20-byte slots with sentinels 0xFFFFFFFF, FLT_MAX via )
// sub_140643db0: init two array-allocator helpers, then loop a2 times filling 0x20-byte slots with sentinels.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

struct IAllocatorFunctor;

extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* unused, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocF {
    void** vt;
    char* self;
};
}

extern "C" char* sub_140643db0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned count /* src: GUESS (high) */) {
    u64 remaining = count;  // src: GUESS (high) loop counter
    BSTArrayHeapAllocator_ctor(self);
    BSTArrayBase_ctor(&self->size);
    AllocF alloc;  // src: GUESS (medium) allocator functor
    alloc.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    alloc.self = (char*)self;
    BSTArrayBase_InitialReserve(&self->size, &alloc, remaining, 0x20);
    if ((unsigned)remaining) {
        do {
            alloc.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            alloc.self = (char*)self;
            unsigned slot = BSTArrayBase_AddUninitialized(&self->size, &alloc,  // src: GUESS (low)
                                                          self->capacity, 0x20);  // src: GUESS (medium) allocated slot index
            alloc.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
            char* entries = (char*)self->data;  // src: GUESS (medium) slot storage base
            unsigned long long byteOffset = (unsigned long long)slot << 5;  // src: GUESS (medium) slot * 0x20
            *(unsigned*)(entries + byteOffset) = 0xFFFFFFFFu;
            *(unsigned char*)(entries + byteOffset + 4) = 0;
            *(unsigned*)(entries + byteOffset + 8) = 0;
            *(unsigned long long*)(entries + byteOffset + 0x10) = 0;
            *(unsigned*)(entries + byteOffset + 0x18) = 0x7F7FFFFFu;
            --remaining;
        } while (remaining);
    }
    return ((char*)self);
}
