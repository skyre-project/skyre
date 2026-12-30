// name: BSTArray<BSTSmartPointer>::push_back  // src: GUESS (confidence: high) (BSTArray-style slot allocate + copy-in of a refcounted 16-byte pair; returns slot index or -1)
// BSTArray-style slot allocate + copy-in of a refcounted 16-byte pair; returns slot index or -1.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14126ffd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126ffd0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14126ffd0_a1) == 0x18, "Struct_14126ffd0_a1 layout");
}

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    __int64 owner;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14126ffd0(Struct_14126ffd0_a1* self /* src: GUESS (medium) */, __int64* entry /* src: GUESS (medium) */) {
    AllocFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = (__int64)self;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&self->size, &f, self->capacity, 0x10u);
    if (idx != 0xFFFFFFFFu) {
        __int64* slot = (__int64*)(*(char**)self + (__int64)(idx << 4));
        slot[0] = 0;
        slot[1] = 0;
        __int64 rc = entry[1];
        if (rc)
            _InterlockedIncrement((volatile long*)(rc + 8));
        slot[0] = entry[0];
        slot[1] = entry[1];
    }
    return idx;
}
