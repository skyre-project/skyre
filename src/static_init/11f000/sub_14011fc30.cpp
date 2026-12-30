// name: ReserveArrayElements16  // src: GUESS (confidence: low) (forwards this+0x10 as array, count a2, element size 16, to a generic BSTArray grow routine)
// sub_14011fc30: BSTArray grow thunk; forwards this+0x10 with stack allocator functor, n, elem size 16 to sub_140ce09f0
#include "global_names.h"  // global names

namespace {
// Struct_14011fc30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011fc30_a1 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14011fc30_a1) == 0x18, "Struct_14011fc30_a1 layout");
}
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char DAT_1417e16e8[];

extern "C" char sub_14011fc30(Struct_14011fc30_a1* arrayRoot /* src: GUESS (medium) */, unsigned int reserveCount /* src: GUESS (medium) */) {
    try {
        struct Functor { void* vt; void* self; } f;
        f.vt = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = arrayRoot;
        return BSTArrayBase_InitialReserve((char*)&arrayRoot->count, (void***)&f, reserveCount, 0x10);
    } catch (...) {
        throw;
    }
}
