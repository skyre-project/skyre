// name: bhkWorldObject::WakeIfSleeping  // src: GUESS (confidence: low) (fetches a Havok object via vslot 0xA8, checks its referenced object's state byte equals 5, then call)
// sub_14104dbd0: if a1->+0x20 yields obj via vslot 0xA8 and (obj->+0x10 null or ->+0x160 == 5), call sub_1410586b0((bhkRefObject*)obj, 4).
#include "types/bhkRefObject.h"

namespace {
// Struct_14104dbd0_referenced: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104dbd0_referenced {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104dbd0_referenced) == 0x161, "Struct_14104dbd0_referenced layout");
}

namespace {
// Struct_14104dbd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104dbd0_self {
    unsigned char _pad_0[0x20];
    void* target;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14104dbd0_self) == 0x28, "Struct_14104dbd0_self layout");
}
extern "C" char bhkRigidBody_SetMotionType(bhkRefObject* self, int v);  // 1410586b0

extern "C" void sub_14104dbd0(Struct_14104dbd0_self* self /* src: GUESS (low) */) {
    char* target = (char*)self->target;  // src: GUESS (medium)
    if (target) {
        bhkRefObject* refObj = (bhkRefObject*)((*(void* (**)(void*))(*(char**)target + 0xA8))(target));  // src: GUESS (medium)
        if (refObj) {
            hkReferencedObject* referenced = refObj->referencedObject;  // src: GUESS (medium)
            // null means no referenced object; otherwise its flag byte at +0x160 must be 5
            if (!referenced || ((Struct_14104dbd0_referenced*)referenced)->motionType == 5)
                bhkRigidBody_SetMotionType(refObj, 4);
        }
    }
}
