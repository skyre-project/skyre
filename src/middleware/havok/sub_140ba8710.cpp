// name: hkpGunProjectile::hkpGunProjectile  // src: HAVOK_SDK (between matched neighbours of the same object 0.846, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpGunProjectile::hkpGunProjectile(hkpProjectileGun *,hkpRigidBody *))
// hkpGunProjectile ctor: init vptrs/fields, call sub_140aa26b0(a3), return this.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpGunProjectile.h"
#include "types/hkpContactListener.h"
#include "global_names.h"

extern "C" char DAT_1419fb3c8[];
extern "C" char DAT_1419fb400[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0

extern "C" hkpGunProjectile* sub_140ba8710(hkpGunProjectile* self, char* gun, char* body) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkpGunProjectile_vftable;
    (*(void **)&static_cast<hkpContactListener&>(*(self))) = hkpGunProjectile_vftable_10;
    self->flags = 0;
    *(char**)&self->body = body;
    *(unsigned int*)&self->existanceTime = 0;
    *(char**)&self->gun = gun;
    hkReferencedObject_AddReference(body);
    return self;
}
