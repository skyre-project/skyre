// name: hkpGunProjectile::hkpGunProjectile  // src: HAVOK_SDK (between matched neighbours of the same object 0.846, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpGunProjectile::hkpGunProjectile(hkpProjectileGun *,hkpRigidBody *))
// hkpGunProjectile ctor: init vptrs/fields, call sub_140aa26b0(a3), return this.
#include "types/hkpGunProjectile.h"
#include "global_names.h"

namespace {
// Struct_140ba8710_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba8710_a1 {
    unsigned char _pad_0[0x10];
    void* hkpGunProjectileVtbl;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba8710_a1) == 0x18, "Struct_140ba8710_a1 layout");
}
extern "C" char DAT_1419fb3c8[];
extern "C" char DAT_1419fb400[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0

extern "C" hkpGunProjectile* sub_140ba8710(hkpGunProjectile* self, char* gun, char* body) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkpGunProjectile_vftable;
    ((Struct_140ba8710_a1*)self)->hkpGunProjectileVtbl = hkpGunProjectile_vftable_10;
    self->flags = 0;
    *(char**)&self->body = body;
    *(unsigned int*)&self->existanceTime = 0;
    *(char**)&self->gun = gun;
    hkReferencedObject_AddReference(body);
    return self;
}
