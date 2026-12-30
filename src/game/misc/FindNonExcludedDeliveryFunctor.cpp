// FindNonExcludedDeliveryFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FindNonExcludedDeliveryFunctor.h
#include "types/FindNonExcludedDeliveryFunctor.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e32a0[];
namespace {
// Struct_140153220_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140153220_a2 {
    unsigned char _pad_0[0x10];
    unsigned long long baseEffect;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140153220_a2) == 0x18, "Struct_140153220_a2 layout");
}
namespace {
// Struct_140153220_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140153220_inner {
    unsigned char _pad_0[0xDC];
    unsigned int delivery;  // DC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140153220_inner) == 0xE0, "Struct_140153220_inner layout");
}

// sub_1401525a0  name: FindNonExcludedDeliveryFunctor::`scalar deleting destructor'  // src: FO4_PDB (FindNonExcludedDeliveryFunctor::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for MagicItemTraversalFunctor (vtbl 0x1417e32a0); frees 0x20-byte object when flag bit0 set.
FindNonExcludedDeliveryFunctor* FindNonExcludedDeliveryFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401525a0);
    // Reset the vtable pointer to the base-class one before any free.
    *(void**)this = MagicItemTraversalFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140153220  name: FindNonExcludedDeliveryFunctor::MatchCondition  // src: FO4_PDB (FindNonExcludedDeliveryFunctor::MatchCondition, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.953), agrees with candidate rank 1)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140153220: compares nested field at +0x10->+0xDC (default 5) against this+0x18
bool FindNonExcludedDeliveryFunctor::MatchCondition_140153220(void* a2__p) {
    SKD_FN(140153220);
    const Struct_140153220_a2* candidate = (const Struct_140153220_a2*)a2__p;
    if (candidate) {
        const Struct_140153220_inner* inner = (Struct_140153220_inner*)candidate->baseEffect;
        uint32_t val = inner ? (const uint32_t)inner->delivery : 5u;
        if (val != *(const uint32_t*)((const char*)this + 0x18))
            return true;
    }
    return false;
}
