// name: BSTArrayBase::GrowHeapStorage  // src: GUESS (confidence: low) (builds a heap allocator functor over the array, then calls ReserveSlot with capacity at +8 and eleme)
// sub_14011ae80: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "global_names.h"  // global names

namespace {
// Struct_14011ae80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011ae80_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14011ae80_a1) == 0x18, "Struct_14011ae80_a1 layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct HeapFunctorLocal {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_14011ae80(Struct_14011ae80_a1* entryArray /* src: GUESS (medium) */) {
    HeapFunctorLocal f;
    f.vt = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.arr = (void*)entryArray;  // functor+8 = the array (retail: the first argument)
    try {
        return BSTArrayBase_AddUninitialized((unsigned*)&entryArray->count, (IAllocatorFunctor*)&f,
                             entryArray->capacity, 8);
    } catch (...) {
        throw;
    }
}
