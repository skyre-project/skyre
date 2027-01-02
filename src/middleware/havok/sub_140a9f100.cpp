// name: hkaPose::getSyncedPoseModelSpace  // src: FO4_PDB (hkaPose::getSyncedPoseModelSpace, exact hash of the masked bytes, unique on both sides)
// sub_140a9f100: calls sub_140a9f4e0(this) then returns this + 0x18.
#include "types/hkaPose.h"

extern "C" void hkaPose_syncModelSpace(void* self);  // 140a9f4e0

extern "C" void* sub_140a9f100(hkaPose* pose /* src: GUESS (medium) */) {
    hkaPose_syncModelSpace(pose);
    return &pose->modelSpacePose;
}
