// BSMultiBoundCapsule: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundCapsule.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMultiBoundCapsule.cpp.
#include "types/NiCloningProcess.h"
#include "types/BSMultiBoundCapsule.h"
struct BSMultiBoundShape;
struct NiCloningProcess;
extern "C" long long BSMultiBoundShape_CopyMembers(BSMultiBoundShape* a, BSMultiBoundShape* b, NiCloningProcess* c);  // 140fe4f80

// sub_141002480  name: BSMultiBoundCapsule::CopyMembers  // src: FO4_PDB (BSMultiBoundCapsule::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned int BSMultiBoundCapsule::CopyMembers(BSMultiBoundCapsule* pDest /* name src: FO4_PDB */, NiCloningProcess* r8) {
    SKD_FN(141002480);
    BSMultiBoundShape_CopyMembers(this, pDest, r8);
    pDest->pointAX = this->pointAX;
    pDest->pointAY = this->pointAY;
    pDest->pointAZ = this->pointAZ;
    pDest->pointBX = this->pointBX;
    pDest->pointBY = this->pointBY;
    pDest->pointBZ = this->pointBZ;
    unsigned int ret /* this: GUESS (low) */ = *(uint32_t*)&this->radius;
    *(uint32_t*)&pDest->radius = ret;
    return ret;  // this: GUESS (low)
}
