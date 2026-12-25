// PathingRequestLOS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestLOS.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PathingRequestLOS.cpp.
#include "types/PathingRequestLOS.h"

// sub_1404f81b0  name: PathingRequestLOS::operator=  // src: FO4_PDB (PathingRequestLOS::operator=, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1404f81b0: invoke vfunc+0x10 of a2 with (a2, a1); return a1
PathingRequestLOS* PathingRequestLOS::operator=(void* aRequest /* name src: FO4_PDB */) {
    SKD_FN(1404f81b0);
    ((PathingRequestLOS*)aRequest)->CopyTo((BSPathingRequest*)this);
    return this;  // src: GUESS (low)
}
