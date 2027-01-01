// name: hkpProjectileGun::~hkpProjectileGun  // src: EXE (RTTI: slot 0 of hkpProjectileGun's vtable, the deleting destructor)
// Destroys the projectile gun and, if the flags say so, frees its memory.
#include "types/hkpProjectileGun.h"
#include "havok_object.h"

extern "C" void hkpProjectileGun_dtor_a8c70(hkpProjectileGun* self);  // 140ba8c70: hkpProjectileGun::~hkpProjectileGun

extern "C" hkpProjectileGun* sub_140ba90e0(hkpProjectileGun* self, unsigned flags) throw(...) {
    hkpProjectileGun_dtor_a8c70(self);
    return havok::FreeDestroyed(self, flags);
}
