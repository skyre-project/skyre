// name: hkaRagdollInstance::getApproxCurrentPoseWorldSpace  // src: HAVOK_SDK (declared in hkaRagdollInstance.h; takes the world's current time and calls getApproxPoseWorldSpaceAt)
// sub_140bf3ed0 -- if first entry has a resource, forward its float property; else default handler
#include "types/hkaRagdollInstance.h"
#include "types/_hk.h"

namespace {
// Struct_140bf3ed0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf3ed0_head {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (low) (field of hkpRigidBody)
};
static_assert(sizeof(Struct_140bf3ed0_head) == 0x18, "Struct_140bf3ed0_head layout");
}
extern "C" float hkpWorld_getCurrentPsiTime(void*);  // 140b5b3b0
extern "C" void hkaRagdollInstance_getApproxPoseWorldSpaceAt(hkaRagdollInstance*, float, void*);  // 140bf3f30
extern "C" void sub_140bf3c40(void*, void*);

extern "C" void sub_140bf3ed0(hkaRagdollInstance* self, clib::hkQsTransformf* arg) {
    Struct_140bf3ed0_head* head = (Struct_140bf3ed0_head*)*(char**)self->rigidBodies.data;
    if (head && head->world) {
        hkaRagdollInstance_getApproxPoseWorldSpaceAt(self, (float)hkpWorld_getCurrentPsiTime(head->world), arg);
        return;
    }
    sub_140bf3c40(self, arg);
}
