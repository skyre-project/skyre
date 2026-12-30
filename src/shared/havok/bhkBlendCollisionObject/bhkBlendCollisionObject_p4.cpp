// bhkBlendCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBlendCollisionObject.h
#include "types/bhkRigidBody.h"
#include "types/bhkWorldObject.h"
#include "types/bhkBlendCollisionObject.h"
#include "types/hkpEntity.h"

namespace {
// Struct_14104dac0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104dac0_dst {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    int activeCount;                          // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104dac0_dst) == 0x14, "Struct_14104dac0_dst layout");
}

namespace {
// Struct_14104dac0_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104dac0_info {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14104dac0_info) == 0x18, "Struct_14104dac0_info layout");
}
extern "C" unsigned char* hkpEntity_isActive(hkpEntity* a, void* b);  // 140b4b240

// sub_14104dac0  name: bhkNiCollisionObject::IncrementActiveRigidBodyCount  // src: COMMUNITY (CrashLogger; the code agrees: increments counter when the collision object's rigid body is active)
// sub_14104dac0: vcall chain on a1+0x20; conditional dword++ at a2+0x10; clear byte a2+8
void bhkBlendCollisionObject::IncrementActiveRigidBodyCount(void* dst /* src: GUESS (low) */) {
    SKD_FN(14104dac0);
    char outByte;  // src: GUESS (low)
    bhkWorldObject* child = this->body;  // src: GUESS (medium)
    if (child) {
        bhkRigidBody* info = child->AsBhkRigidBody();  // src: GUESS (medium)
        if (info) {
            hkpEntity* target = (hkpEntity*)info->referencedObject;  // src: GUESS (medium)
            if (target) {
                if (*(char*)hkpEntity_isActive(target, &outByte))
                    ++((Struct_14104dac0_dst*)dst)->activeCount;
            }
            *((char*)((Struct_14104dac0_dst*)dst)->unk08) = 0;
        }
    }
}
