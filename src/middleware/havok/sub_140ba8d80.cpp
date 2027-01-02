// name: hkpProjectileGun::clearProjectiles  // src: HAVOK_SDK (between matched neighbours of the same object 0.866, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpProjectileGun::clearProjectiles(void))
// Takes all projectiles out of the world.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_object.h"
#include "types/hkpGunProjectile.h"
#include "types/hkpProjectileGun.h"

extern "C" void hkpGunProjectile_destroy(hkpGunProjectile* self);  // 140ba87b0: destroy

extern "C" void sub_140ba8d80(hkpProjectileGun* self) {
    const int numProjectiles = self->projectiles.size;
    for (int i = 0; i < numProjectiles; ++i) {
        hkpGunProjectile* projectile = self->projectiles.items[i];
        hkpGunProjectile_destroy(projectile);
        hkReferencedObject_RemoveReference(projectile);
    }
    self->projectiles.size = 0;
}
