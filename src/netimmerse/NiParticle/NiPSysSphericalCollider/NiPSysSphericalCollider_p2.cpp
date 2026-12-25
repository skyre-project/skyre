// NiPSysSphericalCollider: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysSphericalCollider.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysSphericalCollider.cpp.
#include "types/NiPSysCollider.h"
#include "types/NiPSysSphericalCollider.h"

// sub_140fba230  name: NiPSysSphericalCollider::CopyMembers  // src: FO4_PDB (NiPSysSphericalCollider::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
unsigned int NiPSysSphericalCollider::CopyMembers(NiPSysSphericalCollider* pkDest /* name src: FO4_PDB */, __int64 kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fba230);
    this->NiPSysCollider::CopyMembers((char*)pkDest, (char*)kCloning);
    unsigned int value = *(unsigned int*)&this->radius;  // src: GUESS (low)
    *(unsigned int*)&pkDest->radius = value;
    return value;  // src: GUESS (low)
}
