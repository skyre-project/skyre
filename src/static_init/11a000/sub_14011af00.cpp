// name: InitBSTArrayStorage  // src: GUESS (confidence: low) (builds allocator functor, reserves array at this+0x10 using capacity from this+8, elem size 8)
// sub_14011af00: builds a stack BSTArrayAllocatorFunctor (vtbl DAT_1417e16e8, owner=this) and calls sub_140ce0a20(this+0x10, &f, this->+8, 8).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14011af00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011af00_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;                 // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14011af00_a1) == 0x14, "Struct_14011af00_a1 layout");
}

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    char pad[8];
    AllocFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14011af00(Struct_14011af00_a1* entryList /* src: GUESS (medium) */) {
    try {
        AllocFunctor f(((void*)entryList));
        return BSTArrayBase_AddUninitialized((unsigned*)&entryList->count,
                             reinterpret_cast<IAllocatorFunctor*>(&f),
                             entryList->capacity, 8);
    } catch (...) {
        throw;
    }
}
