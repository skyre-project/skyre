// name: hkpRotationalConstraintData::setInWorldSpace  // src: FO4_PDB (order: between 140b75df0 and 140b75f20; same size, bytes alike, no other candidate close; FO4 size 47, here 47)
// sub_140b75ee0: calls sub_140aa3f40 on two sub-objects of a1 (+0x30 with a2, then tail-call +0x60 with a3)
#include "types/hkpRotationalConstraintData.h"

extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40

extern "C" void sub_140b75ee0(hkpRotationalConstraintData* atoms /* src: GUESS (medium) */, const float* quat /* src: GUESS (medium) */, const float* secondQuat /* src: GUESS (medium) */) {
    hkRotation_set(&atoms->atoms.rotations.rotationA.col0.x, quat);
    hkRotation_set(&atoms->atoms.rotations.rotationB.col0.x, secondQuat);
}
