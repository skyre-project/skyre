// name: hkaRagdollInstance::FindBoneIndexForRigidBody  // src: GUESS (confidence: medium) (two-stage linear search over rigidBodies and boneToRigidBodyMap)
// Two-stage linear search: find pointer a2 in array at +0x10, then index in int array at +0x30; returns index or -1.
#include "types/hkpRigidBody.h"
#include "types/hkaRagdollInstance.h"
#include "skd_ints.h"
extern "C" int sub_140acad50(hkaRagdollInstance* self, hkpRigidBody* rigidBodyPtr /* src: GUESS (medium) */) {
    int boneIndex = 0;  // src: GUESS (medium)
    int rigidBodyIndex = 0;  // src: GUESS (medium)
    if (self->rigidBodies.size <= 0)
        return -1;
    s64 rigidBodyScanCount = 0;  // src: GUESS (low)
    for (long long* rbCursor = (long long*)self->rigidBodies.data; *rbCursor != (long long)rigidBodyPtr; ++rbCursor) {
        ++rigidBodyIndex;
        if (++rigidBodyScanCount >= self->rigidBodies.size)
            return -1;
    }
    if (rigidBodyIndex == -1)
        return -1;
    if (self->boneToRigidBodyMap.size <= 0)
        return -1;
    long long boneMapCount = self->boneToRigidBodyMap.size;  // src: GUESS (low)
    s64 boneScanCount = 0;  // src: GUESS (low)
    for (int* boneCursor = (int*)self->boneToRigidBodyMap.data; *boneCursor != rigidBodyIndex; ++boneCursor) {
        ++boneIndex;
        if (++boneScanCount >= boneMapCount)
            return -1;
    }
    return boneIndex;  // src: GUESS (low)
}
