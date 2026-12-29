// name: hkaPose::accessSyncedPoseLocalSpace  // src: GUESS (confidence: medium) (syncLocalSpace, then resets the element states, and returns the local pose array (declared in hkaPose.h))
// sub_140aa0070: calls sub_140a9f1e0(p) for side effects, then tail-returns sub_140aa00d0(p).
extern "C" void hkaPose_syncLocalSpace(void* p);  // 140a9f1e0
extern "C" long long hkaPose_accessUnsyncedPoseLocalSpace(void* p);  // 140aa00d0

struct Opaque_140aa0070_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140aa0070(Opaque_140aa0070_a1* pose /* src: GUESS (medium) */) {
    hkaPose_syncLocalSpace(pose);
    return hkaPose_accessUnsyncedPoseLocalSpace(pose);
}
