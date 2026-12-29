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
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140aca320_v10) == 0x18, "Struct_140aca320_v10 layout");
}
extern "C" void hkbRagdollDriver_initRagdollPoseAndVelocity(hkbRagdollDriver* a1, long long a2, long long a3, float a4);  // 140ac96d0
extern "C" void sub_140acb120();
extern "C" long long hkbContext_getWorld(long long a);  // 140acae70
extern "C" void hkaRagdollRigidBodyController_dtor(long long* s);  // 140bf0ed0
extern "C" unsigned long long sub_140bf1230(char* a);
extern "C" long long hkaRagdollRigidBodyController_ctor(long long a, long long b);  // 140bf0bb0
extern "C" void hkaRagdollInstance_InitRagdollInstance(long long a, long long b, bool c);  // 140bf4c20
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);

extern "C" void sub_140aca320(hkbRagdollDriver* self, long long a2, long long a3, float a4) {
    if (*(char*)&self->unkC4) {
        hkbRagdollDriver_initRagdollPoseAndVelocity(self, a2, a3, a4);
        if (!self->ragdollPoweredController ||
            sub_140bf1230((char*)self->ragdollPoweredController) != (unsigned long long)self->ragdoll) {
            long long v6 = self->ragdollPoweredController;
            if (v6) {
                hkaRagdollRigidBodyController_dtor((long long*)v6);
                hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* o = tls->heap;
                o->blockFree((void*)v6, 0x70);
            }
            hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* o2 = tls2->heap;
            long long v9 = (long long)o2->blockAlloc(0x70);
            if (v9)
                v9 = hkaRagdollRigidBodyController_ctor(v9, (long long)self->ragdoll);
            self->ragdollPoweredController = v9;
        }
        if (((char*)self)[0x1C]) {
            Struct_140aca320_v10* v10 = (Struct_140aca320_v10*)**(long long**)&self->ragdoll->rigidBodies.data;
            if (!v10 || !v10->unk10) {
                ((void (*)(long long))sub_140acb120)(a2);
                long long v11 = hkbContext_getWorld(a2);
                hkaRagdollInstance_InitRagdollInstance((long long)self->ragdoll, v11, true);
                ((void (*)(long long))sub_140acb120)(a2);
            }
        }
        *(char*)&self->unkC4 = 0;
    }
}
