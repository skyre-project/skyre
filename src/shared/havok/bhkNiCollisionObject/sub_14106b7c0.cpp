// name: bhkNiCollisionObject::SetActivated  // src: GUESS (confidence: low) (takes a bool flag, forwards it to the body +0x20 of the collision object reached via virtual 0x90)
// sub_14106b7c0 -- forward flag `b` to the sub-object (+0x20) of the vfn-0x90 result of the object at this+0x40.
#include "types/NiCollisionObject.h"
#include "types/bhkRefObject.h"
#include "types/NiAVObject.h"
#include "types/bhkNiCollisionObject.h"
extern "C" void bhkWorldObject_EnableCollision(bhkRefObject*, unsigned char);  // 141048340
extern "C" void sub_14106b7c0(NiAVObject* self, unsigned char flag /* src: GUESS (medium) */) {
    NiCollisionObject* collision = self->collisionObject;  // src: GUESS (medium)
    if (collision != 0) {
        // vfn 0x90 yields the bhkNiCollisionObject whose body (+0x20) receives the flag
        bhkNiCollisionObject* r = collision->AsBhkNiCollisionObject();  // src: GUESS (low)
        if (r != 0 && r->body != 0) bhkWorldObject_EnableCollision((bhkRefObject*)r->body, flag);
    }
}
