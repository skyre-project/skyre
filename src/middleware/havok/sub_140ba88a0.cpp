// name: hkpGunProjectile::removeFromWorld  // src: HAVOK_SDK (called from a matched function 0.737, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpGunProjectile::removeFromWorld(void))
// sub_140ba88a0: if a1->[0x20] non-null, call sub_140b54d10 on it; if (a1->[0x18]&4) tail-call sub_140b4af40(a1->[0x20], a1+0x10).
#include "types/hkpWorld.h"
#include "types/hkpEntity.h"
#include "types/hkpRigidBody.h"
#include "types/hkpGunProjectile.h"

namespace {
// Struct_140ba88a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba88a0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char contactListener[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba88a0_a1) == 0x18, "Struct_140ba88a0_a1 layout");
}
extern "C" long long hkpEntity_RemoveContactListener(hkpEntity* a, char* b);  // 140b4af40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ba88a0(hkpGunProjectile* self /* src: GUESS (medium) */) {
    hkpRigidBody* bodyRef = self->body;
    long long result;
    if (bodyRef) {
        unsigned char out;
        result = (long long)bodyRef->world->RemoveEntity(&out, (char*)bodyRef);
        if (self->flags & 4)
            return hkpEntity_RemoveContactListener(self->body, (char*)((Struct_140ba88a0_a1*)self)->contactListener);
    }
    return result;
}
