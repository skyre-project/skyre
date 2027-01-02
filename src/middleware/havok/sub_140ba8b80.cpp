// name: hkpGunProjectile::_destroyBody  // src: HAVOK_SDK (identical code 1.000, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpGunProjectile::_destroyBody(void))
// sub_140ba8b80: conditional teardown of object at +0x20 (pre-call hook, release, null the slot)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpRigidBody.h"
#include "types/hkpGunProjectile.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpGunProjectile_removeFromWorld(hkpGunProjectile* self);  // 140ba88a0

extern "C" void sub_140ba8b80(hkpGunProjectile* self) {
    hkpRigidBody* body = self->body;
    if (body) {
        if (body->world)
            hkpGunProjectile_removeFromWorld(self);
        hkReferencedObject_RemoveReference((RefObj*)self->body);
        self->body = 0;
    }
}
