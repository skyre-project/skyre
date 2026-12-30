// name: SetCollisionOwnerRecursive  // src: GUESS (confidence: medium) (recurses over node children, writes *ctx into a collision object's +0x38 when RTTI matches sentinel)
// sub_140766a90: recursive visitor over a node's child array (+0x118, count at +0x122), with sentinel check on a1->+0x40.
#include "types/NiNode.h"
#include "types/NiCollisionObject.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140766a90_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140766a90_target {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140766a90_target) == 0x40, "Struct_140766a90_target layout");
}

namespace {
struct Struct_140766a90_rtti;
}

namespace {
// Struct_140766a90_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766a90_ctx {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140766a90_ctx) == 0x8, "Struct_140766a90_ctx layout");
}

namespace {
// Struct_140766a90_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766a90_rtti {
    unsigned char _pad_0[0x8];
    Struct_140766a90_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140766a90_rtti) == 0x10, "Struct_140766a90_rtti layout");
}

extern "C" unsigned int sub_140766a90(NiAVObject* obj /* src: GUESS (medium) */, Struct_140766a90_ctx* ctx /* src: GUESS (low) */);
extern "C" char DAT_1433379f0[];

extern "C" unsigned int sub_140766a90(NiAVObject* obj /* src: GUESS (medium) */, Struct_140766a90_ctx* ctx /* src: GUESS (low) */) {
    unsigned int result = 0;  // src: GUESS (medium)
    if (!obj)
        return 0;
    NiCollisionObject* collisionObj = obj->collisionObject;  // src: GUESS (medium)
    if (collisionObj) {
        Struct_140766a90_rtti* rtti = (Struct_140766a90_rtti*)collisionObj->GetRTTI();  // src: GUESS (medium)
        char isMatch;  // src: GUESS (low)
        if (rtti) {
            // walk the RTTI parent chain looking for the sentinel type
            while (rtti != (void*)g_bhkClosestHit_SelectCandidate_data_2) {
                rtti = rtti->next;
                if (!rtti)
                    goto L6;
            }
            isMatch = 1;
        } else {
        L6:
            isMatch = 0;
        }
        Struct_140766a90_target* target = 0;  // src: GUESS (low)
        if (isMatch)
            target = (Struct_140766a90_target*)collisionObj;
        if (target)
            target->unk38 = ctx->unk00;
    }
    NiNode* childNode = obj->AsNode();  // src: GUESS (medium)
    if (!childNode)
        return 0;
    unsigned int childIndex = 0;  // src: GUESS (medium)
    unsigned int childCount = childNode->children.freeIdx;  // src: GUESS (medium)
    if (childCount) {
        size_t byteOffset = 0;  // src: GUESS (medium)
        while (result != 1) {
            result = sub_140766a90((NiAVObject*)*(void**)((char*)childNode->children.data + byteOffset), ctx);  // src: GUESS (low)
            ++childIndex;
            byteOffset += 8;
            if (childIndex >= childCount)
                break;
        }
    }
    return result;
}
