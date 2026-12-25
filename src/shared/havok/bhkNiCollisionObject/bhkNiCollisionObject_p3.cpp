// bhkNiCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkNiCollisionObject.h
#include "types/bhkRigidBody.h"
#include "types/bhkWorldObject.h"
#include "skd_ints.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiNode.h"
#include "types/bhkUtilFunctions.h"

namespace {
// Struct_141053180_l: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141053180_l {
    unsigned char _pad_0[0x230];
    float unk230;  // 230
    unsigned char _pad_234[0xC];
    float unk240;  // 240
};
static_assert(sizeof(Struct_141053180_l) == 0x244, "Struct_141053180_l layout");
}
extern "C" float DAT_1419ba670[];
extern "C" bhkNiCollisionObject* bhkCollisionObject_GetbhkCollisionObject(void* self);  // 1401900a0
extern "C" bhkRigidBody* bhkCollisionObject_func(void* p);  // 1402fa190
extern "C" void bhkRigidBody_SetLinearVelocity(bhkRigidBody* obj, void* v);  // 141058d70
extern "C" void bhkRigidBody_SetAngularVelocity(bhkRigidBody* obj, void* v);  // 141058e40

// sub_14104d9a0  name: bhkNiCollisionObject::Deactivate  // src: GUESS (confidence: medium) (sets disable flag 0x80 on self, then calls body vfunc removing it from the world)
// sub_14104d9a0: sets flag 0x80 in the word at +0x18, then (if the object at +0x20 exists) tail-calls its vfunc +0x150.
void bhkNiCollisionObject::Deactivate() {
    SKD_FN(14104d9a0);
    // flags is a 32-bit member, but the code writes only a 16-bit word here, so the access stays as-is
    *(unsigned short*)&this->flags |= 0x80;
    bhkWorldObject* body = this->body;  // field of this, no tag needed
    if (body)
        body->RemoveFromCurrentWorld();  // vfunc slot 0x150 / 8 = 0x2A
}
