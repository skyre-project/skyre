// NiCapsule: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCapsule.h
#include "types/NiCapsule.h"
// sub_140f459d0: returns true when sub_140f4e990() succeeds and the float at +0x18 of both objects is equal.
namespace {
}
extern "C" bool NiSegment_IsEqual(const void*, const void*);

// sub_140f459d0  name: NiCapsule::operator==  // src: FO4_PDB (NiCapsule::operator==, callgraph sim 0.95)
// sub_140f459d0: returns true when sub_140f4e990() succeeds and the float at +0x18 of both objects is equal.
bool NiCapsule::sub_140f459d0(void* kCapsule__p) {
    SKD_FN(140f459d0);
    NiCapsule* lhs /* src: GUESS (low) */ = this;
    NiCapsule* kCapsule /* name src: FO4_PDB */ = (NiCapsule*)kCapsule__p;
    // Both objects must pass the sub_140f4e990 check before the float at +0x18 is compared.
    if (!NiSegment_IsEqual(lhs, kCapsule))
        return false;
    return kCapsule->radius == lhs->radius;
}
