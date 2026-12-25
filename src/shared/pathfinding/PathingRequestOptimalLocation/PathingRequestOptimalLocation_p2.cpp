// PathingRequestOptimalLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestOptimalLocation.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PathingRequestOptimalLocation.cpp.
#include "types/PathingRequestOptimalLocation.h"

// sub_1404f8c30  name: PathingRequestOptimalLocation::operator=  // src: FO4_PDB (PathingRequestOptimalLocation::operator=, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1404f8c30: calls vtable slot +0x10 of a2 with (a2, a1), returns a1.
PathingRequestOptimalLocation* PathingRequestOptimalLocation::operator=(void* aRequest /* name src: FO4_PDB */) {
    SKD_FN(1404f8c30);
    // Slot 0x10 of the visitor's vtable is invoked with the visitor as this and the this as the argument.
    ((PathingRequestOptimalLocation*)aRequest)->CopyTo((BSPathingRequest*)this);
    return this;  // src: GUESS (low)
}
