// name: hkpGunProjectile::~hkpGunProjectile  // src: EXE (RTTI: slot 0 of hkpGunProjectile's vtable, the deleting destructor)
// Destroys the gun projectile and, if the flags say so, frees its memory.
#include "types/hkpGunProjectile.h"
#include "havok_object.h"

extern "C" void hkpGunProjectile_dtor_a8760(hkpGunProjectile* self);  // 140ba8760: hkpGunProjectile::~hkpGunProjectile

extern "C" hkpGunProjectile* sub_140ba9060(hkpGunProjectile* self, unsigned flags) throw(...) {
    hkpGunProjectile_dtor_a8760(self);
    return havok::FreeDestroyed(self, flags);
}
