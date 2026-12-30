// name: BSTArray<BSTSmartPointer>::push_back_Moved  // src: GUESS (confidence: high) (BSTArray push-back of a 16-byte refcounted pair; returns slot index or -1)
// BSTArray push-back of a 16-byte refcounted pair; returns slot index or -1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141270060_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141270060_self {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141270060_self) == 0x18, "Struct_141270060_self layout");
}

struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_141270060(Struct_141270060_self* self, unsigned long long* src) {
    AllocFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = self;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&self->size, (IAllocatorFunctor*)&f,
                                                 self->capacity, 0x10);
    if (idx != 0xFFFFFFFFu) {
        unsigned long long* e = (unsigned long long*)(*(char**)self + ((unsigned long long)idx << 4));
        e[0] = 0;
        e[1] = 0;
        unsigned long long refBlock = src[1];
        if (refBlock)
            _InterlockedIncrement((volatile long*)(refBlock + 8));
        e[0] = src[0];
        e[1] = src[1];
    }
    return idx;
}
