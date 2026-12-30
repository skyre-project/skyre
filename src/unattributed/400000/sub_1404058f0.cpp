// name: NiAVObject_GetHierarchyMass  // src: GUESS (confidence: medium) (recursively sums rigid-body value at +0x150 over children array at +0x118/+0x122)
// sub_1404058f0: recursive float accumulator over node tree (child array at +0x118, count at +0x122)
#include "array_element.h"
#include "types/NiNode.h"
#include "types/NiObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkRefObject.h"

namespace {
// Struct_1404058f0_rigidBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404058f0_rigidBody {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404058f0_rigidBody) == 0x158, "Struct_1404058f0_rigidBody layout");
}

namespace {
// Struct_1404058f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404058f0_node {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1404058f0_node) == 0x128, "Struct_1404058f0_node layout");
}
struct Node1402fa190;
extern "C" bhkNiCollisionObject* bhkCollisionObject_GetbhkCollisionObject(void* self);  // 1401900a0
extern "C" bhkRigidBody* bhkCollisionObject_func(void* self);
extern "C" float bhkRigidBody_GetInverseMass(void* p);  // 140b4f4b0
extern "C" float sub_1404058f0(NiObject* self);

extern "C" float sub_1404058f0(NiObject* self /* src: GUESS (high) */) {
    float mass = 0.0f;  // src: GUESS (medium)
    if (!self)
        return 0.0f;
    void** collisionObj = (void**)bhkCollisionObject_GetbhkCollisionObject(self);  // src: GUESS (medium)
    if (collisionObj) {
        bhkRefObject* refObj = (bhkRefObject*)bhkCollisionObject_func(collisionObj);  // src: GUESS (medium)
        if (refObj) {
            Struct_1404058f0_rigidBody* rigidBody = (Struct_1404058f0_rigidBody*)refObj->referencedObject;  // src: GUESS (medium)
            if (rigidBody)
                mass = bhkRigidBody_GetInverseMass(&rigidBody->motion);  // src: GUESS (low)
        }
    }
    NiNode* node = self->AsNode();  // src: GUESS (medium)
    if (node && node->children.freeIdx) {
        unsigned index = 0;  // src: GUESS (high)
        do {
            mass = mass + sub_1404058f0((NiObject*)(*ARRAY_ELEMENT(char*, node->children.data, index)));  // src: GUESS (low)
            index = index + 1;
        } while (index < node->children.freeIdx);
    }
    return mass;  // src: GUESS (low)
}
