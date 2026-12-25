// name: hkaSkeletonMapper::mapPose  // src: HAVOK_SDK (declared in hkaSkeletonMapper.h (hkaPose version); in model space for ragdoll mappings, in local space for retargeting)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bedf10: dispatch on this->+0x84 (0 -> becaa0 path, 1 -> bed670 path, else return the flag)
#include "types/hkaSkeletonMapper.h"
extern "C" void* hkaPose_getSyncedPoseModelSpace(void* a);  // 140a9f100
extern "C" void* hkaPose_getSyncedPoseLocalSpace(void* a);  // 140a9f0e0
extern "C" void* hkaPose_accessSyncedPoseModelSpace(void* a);  // 140aa00a0
extern "C" void* hkaPose_accessSyncedPoseLocalSpace(void* a);  // 140aa0070
extern "C" long long hkaSkeletonMapper_mapPose_ecaa0(hkaSkeletonMapper* a1, void* a2, void* a3, void* a4, int a5);  // 140becaa0
extern "C" long long hkaSkeletonMapper_mapPoseLocalSpace(void* a1, void* a2, void* a3, int a4);  // 140bed670

struct Opaque_140bedf10_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140bedf10_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140bedf10(hkaSkeletonMapper* self, Opaque_140bedf10_a2* poseAIn /* name src: FO4_PDB */, Opaque_140bedf10_a3* poseBInOut /* name src: FO4_PDB */, int source /* name src: FO4_PDB */) {
    unsigned int r = self->mapping.mappingType;
    if (r == 0) {
        void* poseAModel = *(void**)hkaPose_getSyncedPoseModelSpace(poseAIn);
        void* v9 = *(void**)hkaPose_getSyncedPoseLocalSpace(poseBInOut);
        void** resetFlags = (void**)hkaPose_accessSyncedPoseModelSpace(poseBInOut);
        return hkaSkeletonMapper_mapPose_ecaa0(self, poseAModel, v9, *resetFlags, source);
    }
    if (r == 1) {
        void* poseALocalSpace = *(void**)hkaPose_getSyncedPoseLocalSpace(poseAIn);
        void** localSpaceA = (void**)hkaPose_accessSyncedPoseLocalSpace(poseBInOut);
        return hkaSkeletonMapper_mapPoseLocalSpace(self, poseALocalSpace, *localSpaceA, 0);
    }
    return r;
}
