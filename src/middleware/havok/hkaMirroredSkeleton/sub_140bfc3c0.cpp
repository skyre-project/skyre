// name: hkaMirroredSkeleton::setAllBoneInvariantsFromSymmetricPose_FromPose  // src: GUESS (confidence: high) (setAllBoneInvariantsFromSymmetricPose with the synced model space pose of an hkaPose)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* hkaPose_getSyncedPoseModelSpace(void* pose);  // 140a9f100
extern "C" __int64 hkaMirroredSkeleton_setAllBoneInvariantsFromSymmetricPose(void* self, void* worldAxis, float tolerance, __int64 pose);  // 140bfc410

// Calls sub_140a9f100(a4), then tail-calls sub_140bfc410 with a3 passed through in xmm2 and *result as the fourth argument.
struct Opaque_140bfc3c0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140bfc3c0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140bfc3c0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_140bfc3c0(Opaque_140bfc3c0_a1* object /* src: GUESS (low) */, Opaque_140bfc3c0_a2* worldAxis, float tolerance, Opaque_140bfc3c0_a4* pose /* src: GUESS (medium) */) {
    void** modelSpace = (void**)hkaPose_getSyncedPoseModelSpace(pose);
    return hkaMirroredSkeleton_setAllBoneInvariantsFromSymmetricPose(object, worldAxis, tolerance, (long long)*modelSpace);
}
