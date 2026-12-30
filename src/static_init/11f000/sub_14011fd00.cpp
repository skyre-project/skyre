// name: BSTArray<enum bnet::VCCS::Fulfillment::EntitlementId,BSTArrayHeapAllocator>::InitialReserve  // src: FO4_PDB (BSTArray<enum bnet::VCCS::Fulfillment::EntitlementId,BSTArrayHeapAllocator>::InitialReserve, exact hash of the masked bytes, unique on both sides)
// sub_14011fd00: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce09f0(a1+0x10, functor, a2, 8).
#include "global_names.h"  // global names

namespace {
// Struct_14011fd00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011fd00_a1 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14011fd00_a1) == 0x18, "Struct_14011fd00_a1 layout");
}
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    void* self;
};
}

extern "C" char sub_14011fd00(Struct_14011fd00_a1* arrayRoot /* src: GUESS (medium) */, unsigned int reserveCount /* src: GUESS (medium) */) {
    Functor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = arrayRoot;
    try {
        return BSTArrayBase_InitialReserve((char*)&arrayRoot->count, (void***)&f, reserveCount, 8);
    } catch (...) {
        throw;
    }
}
