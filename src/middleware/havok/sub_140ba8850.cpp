// name: hkpGunProjectile::addToWorld  // src: HAVOK_SDK (identical code 1.000, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpGunProjectile::addToWorld(hkpWorld *))
// sub_140ba8850: if (a1->flags & 4) sub_140b4aea0(a1->+0x20, a1+0x10); tail-call sub_140b54b70(a2, a1->+0x20, 1)
#include "types/hkpWorld.h"
#include "types/hkpGunProjectile.h"

namespace {
// Struct_140ba8850_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba8850_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0x7];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140ba8850_a1) == 0x28, "Struct_140ba8850_a1 layout");
}
extern "C" void hkpEntity_AddContactListener(char* self, void* v);  // 140b4aea0

extern "C" long long* sub_140ba8850(hkpGunProjectile* self, hkpWorld* world) {
    if (self->flags & 4)
        hkpEntity_AddContactListener((char*)self->body, &static_cast<hkpContactListener&>(*self));
    return world->sub_140b54b70((long long*)self->body, 1);
}
