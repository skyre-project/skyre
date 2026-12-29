// name: hkpProjectileGun::hkpProjectileGun_140ba8bc0  // src: EXE (constructor, RTTI: sets the vtable of hkpProjectileGun)
// hkpProjectileGun ctor: base ctor, then vtable + field init; stores a2/a3 at +0x58/+0x60; returns this.
#include "types/hkpProjectileGun.h"
#include "types/hkpFirstPersonGun.h"
#include "global_names.h"
extern "C" hkpFirstPersonGun* hkpFirstPersonGun_ctor_a6a70(void*, void*, void*, void*);  // 140ba6a70
extern "C" char DAT_1419fb440[];

struct Opaque_140ba8bc0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140ba8bc0(hkpProjectileGun* self, void* allocatedData /* src: GUESS (medium) */, void* world, Opaque_140ba8bc0_a4* destructionWorld) {
    hkpProjectileGun* p = self;
    hkpFirstPersonGun_ctor_a6a70(self, allocatedData, world, destructionWorld);
    p->maxProjectiles = 5;
    *(void**)p = hkpProjectileGun_vftable;
    *(unsigned long long*)&p->reloadTime = 0x3E99999AULL;
    p->projectiles.data = 0;
    p->projectiles.size = 0;
    p->projectiles.capacityAndFlags = 0x80000000u;
    *(void**)&p->world = allocatedData;
    p->destructionWorld = world;
    return self;
}
