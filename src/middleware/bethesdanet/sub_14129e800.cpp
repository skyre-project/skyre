// name: BSTArray<BSPlatform::BSUserContent>::push_back  // src: GUESS (confidence: high) (Grows/indexes a 0x2a8-byte element array via allocator functor, then calls BSPlatform::BSUserContent::BSUserContent(const BSUserContent on the new slot; returns index))
// locals: src: GUESS (confidence: medium) (named from their use)
// Grows/indexes a 0x2a8-byte element array via allocator functor, then calls sub_140584ba0 on the new slot; returns index.
#include "global_names.h"  // global names

namespace {
// Struct_14129e800_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129e800_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129e800_a1) == 0x18, "Struct_14129e800_a1 layout");
}
struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void* vt;
    void* p;
};
}

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSPlatform_BSUserContent_ctor_84ba0(void* item, void* arg);  // 140584ba0

extern "C" unsigned sub_14129e800(Struct_14129e800_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    unsigned result;
    try {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = self;
        result = BSTArrayBase_AddUninitialized((unsigned*)&self->size, (IAllocatorFunctor*)&f, self->capacity, 0x2a8);
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        BSPlatform_BSUserContent_ctor_84ba0(*(char**)self + (size_t)result * 0x2a8, other);
        return result;
    } catch (...) {
        throw;
    }
}
