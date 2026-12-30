// name: hkbRagdollDriver::setRagdoll  // src: HAVOK_SDK (declared in hkbRagdollDriver.h; counted, takes the old ragdoll out of its world and resets the driver)
// sub_140ac6b80 -- swap the active resource (+0x88): add-ref the incoming one, tear down the old
// (flush via sub_140bf4cf0 when its first slot is live and +0x1c set, sub_140aca2d0, free the
// +0x98 cache block through the per-thread allocator slot at TLS->+0x58 vslot 2, release the old
// ref), then install the new one, mark dirty (+0xc4) and, if it differs, resize/zero the int
// array at +0x58 to the resource's count and reset +0x70.
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkbRagdollDriver.h"
#include "global_names.h"  // global names
#include "types/hkaSkeleton.h"

namespace {
// Struct_140ac6b80_rigidBodies_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac6b80_rigidBodies_data {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140ac6b80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6b80_self {
    unsigned char _pad_0[0x1C];
    char isAddedToWorld;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac6b80_self) == 0x1D, "Struct_140ac6b80_self layout");
}
extern "C" unsigned DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void hkaRagdollInstance_removeFromWorld(hkaRagdollInstance*);  // 140bf4cf0
extern "C" void hkbRagdollDriver_discardRagdollPoseWS(hkbRagdollDriver*);  // 140aca2d0
extern "C" void hkaRagdollRigidBodyController_dtor(void*);  // 140bf0ed0
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void hkBitField_setSizeAndFill(void*, int, int);  // 140bec840
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(void*);  // 140aa6680
extern "C" void sub_140ac6b80(hkbRagdollDriver* self, hkaRagdollInstance* nw) {
    if (nw) nw->AddReference();
    hkaRagdollInstance* old = self->ragdoll;
    bool changed = ((char*)nw) != (char*)old;
    if (old) {
        if (*(char**)old->rigidBodies.data && ((Struct_140ac6b80_rigidBodies_data*)(*(char**)old->rigidBodies.data))->world && ((Struct_140ac6b80_self*)self)->isAddedToWorld)
            hkaRagdollInstance_removeFromWorld(old);
        hkbRagdollDriver_discardRagdollPoseWS(self);
        void* r = (void*)self->ragdollPoweredController;
        if (r) {
            hkaRagdollRigidBodyController_dtor(r);
            hkMemoryAllocator* pm = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
            pm->blockFree(r, 0x70);
        }
        *(void**)&self->ragdollPoweredController = 0;
        hkReferencedObject_RemoveReference(self->ragdoll);
        self->ragdoll = nullptr;
    }
    if (nw) {
        self->ragdoll = nw;
        *(char*)&self->needsInit = 1;
        if (changed) {
            hkBitField_setSizeAndFill(&self->reportingWhenKeyframed, *(int*)&nw->skeleton->bones.size, 0);
            unsigned long long off = 0;
            int i = 0;
            if (0 < self->reportingWhenKeyframed.size) {
                do {
                    i++;
                    *(int*)(off + (char*)self->reportingWhenKeyframed.data) = 0;
                    off += 4;
                } while (i < self->reportingWhenKeyframed.size);
            }
            hkMapBase_unsigned_long_long_unsigned_long_long_clear(&self->rigidBodyMap);
        }
    }
}
