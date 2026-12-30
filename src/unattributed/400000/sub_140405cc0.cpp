// name: CountCollisionObjectsByLayer  // src: GUESS (confidence: medium) (recurses over child array at +0x118 with count at +0x122; buckets collision objects by layer into co)
#include "types/bhkCollisionObject.h"
#include "types/NiObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkRefObject.h"

namespace {
// Struct_140405cc0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140405cc0_refObj {
    unsigned char _pad_0[0x160];
    unsigned char layer;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_140405cc0_refObj) == 0x161, "Struct_140405cc0_refObj layout");
}

namespace {
// Struct_140405cc0_extraCopy: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140405cc0_extraCopy {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140405cc0_extraCopy) == 0x128, "Struct_140405cc0_extraCopy layout");
}
struct Node1402fa190;
extern "C" bhkNiCollisionObject* bhkCollisionObject_GetbhkCollisionObject(void* self);  // 1401900a0
extern "C" bhkRigidBody* bhkCollisionObject_func(void* self);
extern "C" void sub_140405cc0(NiObject* root /* src: GUESS (low) */, int* counts /* src: GUESS (low) */);

extern "C" void sub_140405cc0(NiObject* root /* src: GUESS (low) */, int* counts /* src: GUESS (low) */) {
    if (root) {
        bhkCollisionObject* owner = (bhkCollisionObject*)bhkCollisionObject_GetbhkCollisionObject(root);  // src: GUESS (low) [retyped owner -> bhkCollisionObject: GUESS (confidence: medium), read off the code]
        if (owner) {
            bhkRefObject* colObj = (bhkRefObject*)bhkCollisionObject_func(owner);  // src: GUESS (medium)
            if (colObj) {
                Struct_140405cc0_refObj* refObj = (Struct_140405cc0_refObj*)colObj->referencedObject;  // src: GUESS (medium)
                int layer;  // src: GUESS (low)
                if (refObj)
                    layer = refObj->layer;
                else
                    layer = 5;  // no ref object: treat as default layer 5
                int bucket = layer - 4;  // src: GUESS (low)
                if (bucket) {
                    if (bucket == 1)
                        ++counts[2];
                    else
                        ++*counts;
                } else {
                    ++counts[1];
                }
            }
        }
        Struct_140405cc0_extraCopy* extra = (Struct_140405cc0_extraCopy*)root->AsNode();  // src: GUESS (low)
        Struct_140405cc0_extraCopy* extraCopy = extra;  // src: GUESS (low)
        if (extra) {
            unsigned childIndex = 0;  // src: GUESS (medium)
            if (extra->childCount) {
                do {
                    sub_140405cc0((NiObject*)(*(char**)((char*)extraCopy->children + 8 * childIndex)), counts);
                    childIndex = childIndex + 1;
                } while (childIndex < extraCopy->childCount);
            }
        }
    }
}
