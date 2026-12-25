// name: hkpProjectileGun::removeDestroyedProjectiles  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpProjectileGun::removeDestroyedProjectiles(void))
// Forgets the projectiles that were destroyed; the last one takes the free place.
#include "havok_object.h"
#include "types/hkpGunProjectile.h"
#include "types/hkpProjectileGun.h"

extern "C" void sub_140ba8e80(hkpProjectileGun* self) {
    constexpr unsigned char kDestroyed = 1;
    auto& projectiles = self->projectiles;
    int numLeft = projectiles.size;
    for (int i = 0; i < numLeft; ++i) {
        hkpGunProjectile* projectile = projectiles.items[i];
        if (!(projectile->flags & kDestroyed)) continue;
        hkReferencedObject_RemoveReference(projectile);
        const int last = --projectiles.size;
        if (last != i) projectiles.items[i] = projectiles.items[last];
        --numLeft;
        --i;
    }
}
