// name: hkpGravityGun::~hkpGravityGun  // src: EXE (RTTI: slot 0 of hkpGravityGun's vtable, the deleting destructor)
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkpGravityGun.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpFirstPersonGun_dtor_a6b20(void*);  // 140ba6b20
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ba8250(hkpGravityGun* gun /* src: GUESS (high) */, int flags /* src: GUESS (high) */, hkReferencedObject* a3, hkpSimulationIsland* a4) {
    hkpGravityGun* self = gun;
    unsigned int grabCap = self->grabbedBodies.capacityAndFlags;
    self->grabbedBodies.size = 0;
    if ((int)grabCap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->grabbedBodies.data, (grabCap & 0x3fffffffu) << 3);
    }
    self->grabbedBodies.data = 0;
    self->grabbedBodies.capacityAndFlags = 0x80000000u;
    hkpFirstPersonGun_dtor_a6b20(gun);
    unsigned char f = flags;
    if (!(f & 1))
        return gun;
    if (f & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(gun, 0x80);
        return gun;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x80u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(gun, allocSize);
    return gun;
}
