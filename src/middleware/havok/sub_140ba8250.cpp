// name: hkpGravityGun::~hkpGravityGun  // src: EXE (RTTI: slot 0 of hkpGravityGun's vtable, the deleting destructor)
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkpGravityGun.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpFirstPersonGun_dtor_a6b20(void*);  // 140ba6b20
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ba8250(hkpGravityGun* gun /* src: GUESS (high) */, unsigned flags) throw(...) {
    hkpGravityGun* self = gun;
    unsigned int grabCap = self->grabbedBodies.capacityAndFlags;
    self->grabbedBodies.size = 0;
    if ((int)grabCap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->grabbedBodies.data, (grabCap & 0x3fffffffu) << 3);
    }
    self->grabbedBodies.data = 0;
    self->grabbedBodies.capacityAndFlags = 0x80000000u;
    hkpFirstPersonGun_dtor_a6b20(gun);
    havok::FinishDelete(gun, flags, 0x80);
    return gun;
}
