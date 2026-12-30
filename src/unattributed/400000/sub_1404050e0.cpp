// name: NiAVObject::AccumulateCollisionStats  // src: GUESS (confidence: low) (recurses over child array at +0x118, reads collision object via sub_1401900a0, accumulates two count)
// Recursive tree visitor: accumulates into *outA / *outB via type-dispatched vcalls, recurses over children at +0x118.
#include "types/bhkNiCollisionObject.h"
#include "types/bhkRefObject.h"

namespace {
// Struct_1404050e0_refTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404050e0_refTarget {
    unsigned char _pad_0[0x20];
    unsigned char entries[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404050e0_refTarget) == 0x28, "Struct_1404050e0_refTarget layout");
}

namespace {
// Struct_1404050e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404050e0_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404050e0_unk00) == 0x60, "Struct_1404050e0_unk00 layout");
}

namespace {
// Struct_1404050e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404050e0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404050e0_unk20) == 0x10, "Struct_1404050e0_unk20 layout");
}

namespace {
// Struct_1404050e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404050e0_self {
    unsigned char _pad_0[0x118];
    char* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1404050e0_self) == 0x128, "Struct_1404050e0_self layout");
}

namespace {
struct Struct_1404050e0_secondLevel;
}

namespace {
// Struct_1404050e0_firstEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404050e0_firstEntry {
    unsigned char _pad_0[0x10];
    Struct_1404050e0_secondLevel* secondLevel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404050e0_firstEntry) == 0x18, "Struct_1404050e0_firstEntry layout");
}

namespace {
struct Struct_1404050e0_leafObj;
}
namespace {
// Struct_1404050e0_secondLevel: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404050e0_secondLevel {
    unsigned char _pad_0[0x10];
    Struct_1404050e0_leafObj* leafObj;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404050e0_secondLevel) == 0x18, "Struct_1404050e0_secondLevel layout");
}

namespace {
// Struct_1404050e0_leafObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404050e0_leafObj {
    Struct_1404050e0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    int leafType;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    Struct_1404050e0_unk20* childShape;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x30];
    void* child;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404050e0_leafObj) == 0x60, "Struct_1404050e0_leafObj layout");
}
struct Node1402fa190;
extern "C" bhkNiCollisionObject* bhkCollisionObject_GetbhkCollisionObject(void* self);  // 1401900a0
extern "C" bhkRigidBody* bhkCollisionObject_func(void* self);

extern "C" void sub_1404050e0(Struct_1404050e0_self* self /* src: GUESS (high) */, int* outA /* src: GUESS (low) */, int* outB /* src: GUESS (low) */) {
    if (!self)
        return;
    bhkNiCollisionObject* collisionObj = bhkCollisionObject_GetbhkCollisionObject(self);  // src: GUESS (medium)
    unsigned childIndex = 0;  // src: GUESS (high)
    if (collisionObj) {
        bhkRefObject* refObj = (bhkRefObject*)bhkCollisionObject_func(collisionObj);  // src: GUESS (medium)
        if (refObj) {
            Struct_1404050e0_refTarget* refTarget = (Struct_1404050e0_refTarget*)refObj->referencedObject;  // src: GUESS (low)
            char* refBody = refTarget ? (char*)&refTarget->entries : 0;  // src: GUESS (low)
            if (refBody) {
                Struct_1404050e0_firstEntry* firstEntry = (Struct_1404050e0_firstEntry*)*(char**)refBody;  // src: GUESS (low)
                if (firstEntry) {
                    Struct_1404050e0_secondLevel* secondLevel = firstEntry->secondLevel;  // src: GUESS (low)
                    if (secondLevel) {
                        Struct_1404050e0_leafObj* leafObj = secondLevel->leafObj;  // src: GUESS (low)
                        if (leafObj) {
                            int leafType = leafObj->leafType;  // src: GUESS (low)
                            // type tag 0x18 jumps straight into the outB accumulation
                            if (leafType == 0x18)
                                goto L15;
                            if (leafType == 6) {
                                *outA += (*(int (**)(void*))(leafObj->vtbl)->unk58)(leafObj);
                            } else if (leafType == 0xA) {
                                leafObj = (Struct_1404050e0_leafObj*)leafObj->child;
                                if (leafObj) {
                                L15:
                                    *outB += (*(int (**)(void*))(leafObj->childShape)->unk08)(&leafObj->childShape);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    // recurse into children only when the virtual check passes and the child count is nonzero
    if ((*(int (**)(void*))(*(char**)self + 0x18))(self) && self->childCount) {
        do
            sub_1404050e0((Struct_1404050e0_self*)(((char**)(self->children))[childIndex++]), outA, outB);
        while (childIndex < self->childCount);
    }
}
