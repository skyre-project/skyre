// name: BSTArray_Reserve  // src: GUESS (confidence: medium) (builds a BSTArrayAllocatorFunctor, forwards array at this+0x10 with count and element size 0x28)
// sub_14011fc70: builds a BSTArrayAllocatorFunctor on stack and forwards to sub_140ce09f0(this+0x10, &functor, n, 0x28).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14011fc70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011fc70_a1 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14011fc70_a1) == 0x18, "Struct_14011fc70_a1 layout");
}

extern "C" char DAT_1417e16e8[];
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0

namespace {
struct Functor {
    void** vt;
    char* self;
};
}

extern "C" char sub_14011fc70(Struct_14011fc70_a1* arrayRoot /* src: GUESS (medium) */, unsigned int reserveCount /* src: GUESS (medium) */) {
    try {
        Functor f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)arrayRoot;
        return BSTArrayBase_InitialReserve((char*)&arrayRoot->count, (void***)&f, reserveCount, 0x28);
    } catch (...) {
        throw;
    }
}
