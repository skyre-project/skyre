// name: hkbRagdollDriver::addRagdollToWorld  // src: GUESS (confidence: medium) (when asked by the flag at +0xC4 sets the start pose and puts the ragdoll into the world with its controller (declared in hkbRagdollDriver.h))
// sub_140aca320: flag-gated refresh of a1's cached object via TLS allocator and helper calls.
#include "types/hkMemoryAllocator.h"
#include "types/hkbRagdollDriver.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "types/hkaRagdollInstance.h"

namespace {
// Struct_140aca320_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aca320_v10 {
    unsigned char _pad_0[0x10];
    long long world;  // 10  src: GUESS (low) (field of hkpRigidBody)
};
static_assert(sizeof(Struct_140aca320_v10) == 0x18, "Struct_140aca320_v10 layout");
}
extern "C" void hkbRagdollDriver_initRagdollPoseAndVelocity(hkbRagdollDriver* driver, long long context, long long output, float dt);  // 140ac96d0
extern "C" void sub_140acb120();
extern "C" long long hkbContext_getWorld(long long a);  // 140acae70
extern "C" void hkaRagdollRigidBodyController_dtor(long long* s);  // 140bf0ed0
extern "C" unsigned long long sub_140bf1230(char* a);
extern "C" long long hkaRagdollRigidBodyController_ctor(long long a, long long b);  // 140bf0bb0
extern "C" void hkaRagdollInstance_InitRagdollInstance(long long a, long long b, bool c);  // 140bf4c20
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140aca320(hkbRagdollDriver* self, long long context /* src: GUESS (medium) */, long long output /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */) {
    if (*(char*)&self->needsInit) {
        hkbRagdollDriver_initRagdollPoseAndVelocity(self, context, output, dt);
        if (!self->ragdollPoweredController ||
            sub_140bf1230((char*)self->ragdollPoweredController) != (unsigned long long)self->ragdoll) {
            long long oldCtrl = self->ragdollPoweredController;
            if (oldCtrl) {
                hkaRagdollRigidBodyController_dtor((long long*)oldCtrl);
                hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* o = tls->heap;
                o->blockFree((void*)oldCtrl, 0x70);
            }
            hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* o2 = tls2->heap;
            long long newCtrl = (long long)o2->blockAlloc(0x70);
            if (newCtrl)
                newCtrl = hkaRagdollRigidBodyController_ctor(newCtrl, (long long)self->ragdoll);
            self->ragdollPoweredController = newCtrl;
        }
        if (((char*)self)[0x1C]) {
            Struct_140aca320_v10* firstBody = (Struct_140aca320_v10*)**(long long**)&self->ragdoll->rigidBodies.data;
            if (!firstBody || !firstBody->world) {
                ((void (*)(long long))sub_140acb120)(context);
                long long world = hkbContext_getWorld(context);
                hkaRagdollInstance_InitRagdollInstance((long long)self->ragdoll, world, true);
                ((void (*)(long long))sub_140acb120)(context);
            }
        }
        *(char*)&self->needsInit = 0;
    }
}
