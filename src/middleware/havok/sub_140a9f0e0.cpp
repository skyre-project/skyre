// name: hkaPose::getSyncedPoseLocalSpace  // src: FO4_PDB (hkaPose::getSyncedPoseLocalSpace, exact hash of the masked bytes, unique on both sides)
// sub_140a9f0e0: calls sub_140a9f1e0(this), then returns this + 8.
#include "types/hkaPose.h"

extern "C" void hkaPose_syncLocalSpace(void*);  // 140a9f1e0

extern "C" void* sub_140a9f0e0(hkaPose* pose /* src: GUESS (medium) */) {
    hkaPose_syncLocalSpace(pose);
    return &pose->localPose;
}
