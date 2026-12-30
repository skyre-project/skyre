// name: BGSDebris::HasValidCollisionBody  // src: GUESS (confidence: medium) (recursive bhk collision walk returning whether any body type outside the skip list exists; called fr)
// sub_14025f2b0: recursive bhk collision-object walk; returns 1 if a non-skipped body type is found.
#include "types/bhkNiCollisionObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_14025f2b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14025f2b0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14025f2b0_unk00) == 0x20, "Struct_14025f2b0_unk00 layout");
}

namespace {
// Struct_14025f2b0_bodyInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025f2b0_bodyInfo {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14025f2b0_bodyInfo) == 0x128, "Struct_14025f2b0_bodyInfo layout");
}

namespace {
// Struct_14025f2b0_collisionObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14025f2b0_collisionObj {
    Struct_14025f2b0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* collisionObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025f2b0_collisionObj) == 0x48, "Struct_14025f2b0_collisionObj layout");
}

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char sub_14025f2b0(Struct_14025f2b0_collisionObj* collisionObj /* src: GUESS (medium) */);
extern "C" char DAT_1420e2898[];
extern "C" char DAT_1420e28c0[];
extern "C" char DAT_1420e2870[];
extern "C" char DAT_1420e28f0[];

extern "C" char sub_14025f2b0(Struct_14025f2b0_collisionObj* collisionObj /* src: GUESS (medium) */) {
    char found = 0;  // src: GUESS (medium) (set once a child reports a hit)
    char result = 0;  // src: GUESS (medium) (1 when this body is not a skipped type)
    unsigned childIndex = 0;  // src: GUESS (high) (loop index over child array)
    bhkNiCollisionObject* rootNode;  // src: GUESS (medium) (RTDynamicCast of field +0x40)
    void* body;  // src: GUESS (medium) (RTDynamicCast of field +0x20 of rootNode)
    Struct_14025f2b0_bodyInfo* bodyInfo;  // src: GUESS (low) (virtual call result, read at +0x30)
    Struct_14025f2b0_bodyInfo* children;  // src: GUESS (medium) (child container from vfunc +0x18)
    char scratch;  // src: GUESS (low) (out-buffer for the virtual call)
    if (!collisionObj)
        return 0;
    rootNode = (bhkNiCollisionObject*)RTDynamicCast_a97da(collisionObj->collisionObject, 0, NiCollisionObject_TypeDescriptor, bhkNiCollisionObject_TypeDescriptor, 0);
    if (rootNode && (body = RTDynamicCast_a97da(rootNode->body, 0, bhkWorldObject_TypeDescriptor, bhkRigidBody_TypeDescriptor, 0)) != 0) {
        unsigned bodyFlags = *(unsigned*)((char*)(*(void* (**)(void*, char*))(*(char**)body + 0x178))(body, &scratch) + 0x30);  // src: GUESS (low)
        switch (bodyFlags & 0x7F) {
        case 5:
        case 8:
        case 0x13:
        case 0x14:
        case 0x19:
        case 0x1E:
        case 0x20:
        case 0x21:
        case 0x23:
            goto LABEL_6;
        default:
            result = 1;
            break;
        }
    } else {
    LABEL_6:
        bodyInfo = (Struct_14025f2b0_bodyInfo*)(*(void* (**)(void*))(collisionObj->vtbl)->unk18)(collisionObj);
        children = bodyInfo;
        if (bodyInfo && children->childCount) {
            do {
                if (!found)
                    found = sub_14025f2b0(((Struct_14025f2b0_collisionObj**)children->children)[childIndex]);  // src: GUESS (low) [retyped children->children -> Struct_14025f2b0_collisionObj: GUESS (confidence: low), read off the code]
                childIndex = childIndex + 1;
            } while (childIndex < children->childCount);
        }
        return found;  // src: GUESS (low)
    }
    return result;
}
