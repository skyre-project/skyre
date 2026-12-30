// name: FindBestCollisionCandidate  // src: GUESS (confidence: low) (recursive child-list search picking min float key at +0x10->+0x150, with fallback from a list-chain )
// sub_14105a5b0: recursive best-candidate search (min float key at +0x10->+0x150) over child list, with a1[8] fallback
#include "types/bhkRigidBody.h"
#include "types/bhkCollisionObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14105a5b0_bestNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105a5b0_bestNode {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105a5b0_bestNode) == 0x158, "Struct_14105a5b0_bestNode layout");
}

namespace {
// Struct_14105a5b0_bestNodeFinal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105a5b0_bestNodeFinal {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105a5b0_bestNodeFinal) == 0x158, "Struct_14105a5b0_bestNodeFinal layout");
}

namespace {
// Struct_14105a5b0_candNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105a5b0_candNode {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105a5b0_candNode) == 0x158, "Struct_14105a5b0_candNode layout");
}

namespace {
// Struct_14105a5b0_fallbackNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105a5b0_fallbackNode {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105a5b0_fallbackNode) == 0x158, "Struct_14105a5b0_fallbackNode layout");
}

namespace {
// Struct_14105a5b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105a5b0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14105a5b0_unk00) == 0x20, "Struct_14105a5b0_unk00 layout");
}

namespace {
// Struct_14105a5b0_best: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105a5b0_best {
    unsigned char _pad_0[0x10];
    char* rigidBody;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105a5b0_best) == 0x18, "Struct_14105a5b0_best layout");
}

namespace {
// Struct_14105a5b0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105a5b0_candidate {
    unsigned char _pad_0[0x10];
    Struct_14105a5b0_candNode* candNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14105a5b0_candidate) == 0x18, "Struct_14105a5b0_candidate layout");
}

namespace {
// Struct_14105a5b0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105a5b0_cur {
    unsigned char _pad_0[0x8];
    Struct_14105a5b0_cur* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105a5b0_cur) == 0x10, "Struct_14105a5b0_cur layout");
}

namespace {
// Struct_14105a5b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105a5b0_self {
    Struct_14105a5b0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* context;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14105a5b0_self) == 0x48, "Struct_14105a5b0_self layout");
}

namespace {
// Struct_14105a5b0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105a5b0_owner {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14105a5b0_owner) == 0x128, "Struct_14105a5b0_owner layout");
}
struct Node1402fa190;
extern "C" char* sub_14105a5b0(Struct_14105a5b0_self* self);
extern "C" float bhkRigidBody_GetInverseMass(char* self);  // 140b4f4b0
extern "C" Node1402fa190* bhkCollisionObject_func(char* self);  // bhkCollisionObject::func
extern "C" char DAT_143337690[];

extern "C" char* sub_14105a5b0(Struct_14105a5b0_self* self /* src: GUESS (high) */) {
    if (!self) return 0;
    bhkRigidBody* fallback = 0;  // src: GUESS (medium) result of sub_1402fa190 on the a1[8] object [retyped fallback -> bhkRigidBody: GUESS (confidence: medium), read off the code]
    Struct_14105a5b0_best* best = 0;  // src: GUESS (medium) lowest-key child candidate so far
    Struct_14105a5b0_owner* owner = (Struct_14105a5b0_owner*)(*(char* (**)(void*))(self->vtbl)->unk18)(self);  // src: GUESS (medium) child-list owner from vcall +0x18
    float bestKey = 0.0f;  // src: GUESS (medium) key of best
    if (owner) {
        unsigned short childCount = owner->childCount;  // src: GUESS (medium) count at +0x122
        if (childCount) {
            unsigned long long byteOffset = 0;  // src: GUESS (low) index into child array, stepping by 8
            u64 remaining = childCount;  // src: GUESS (low) loop counter
            do {
                Struct_14105a5b0_candidate* candidate = (Struct_14105a5b0_candidate*)sub_14105a5b0((Struct_14105a5b0_self*)(*(char**)((char*)owner->children + byteOffset)));  // src: GUESS (medium) recursive search on child
                if (candidate) {
                    if (!best) {
                        best = (Struct_14105a5b0_best*)candidate;
                    } else {
                        float bestCandKey, candKey;  // src: GUESS (low) keys compared below
                        Struct_14105a5b0_bestNode* bestNode = (Struct_14105a5b0_bestNode*)best->rigidBody;  // src: GUESS (low) node at +0x10 of best
                        if (bestNode)
                            bestCandKey = bhkRigidBody_GetInverseMass((char*)&bestNode->motion);
                        else
                            bestCandKey = 0.0f;
                        Struct_14105a5b0_candNode* candNode = candidate->candNode;  // src: GUESS (low) node at +0x10 of candidate
                        if (candNode)
                            candKey = bhkRigidBody_GetInverseMass((char*)&candNode->motion);
                        else
                            candKey = 0.0f;
                        if (bestCandKey < candKey) best = (Struct_14105a5b0_best*)candidate;
                    }
                }
                byteOffset += 8;
                --remaining;
            } while (remaining);
        }
    }
    bhkCollisionObject* ctx = (bhkCollisionObject*)self->context;  // src: GUESS (medium) a1[8] fallback object
    if (ctx) {
        Struct_14105a5b0_cur* cur = (Struct_14105a5b0_cur*)((char* (*)(void*))(*(bhkCollisionObject_vtbl**)ctx)->GetRTTI)(ctx);  // src: GUESS (low) list iterator
        bool found;  // src: GUESS (low) whether DAT_143337690 is reached in the chain
        if (cur) {
            while ((char*)cur != fBS2HkScaleSC) {
                cur = cur->next;
                if (!cur) goto L20;
            }
            found = true;
        } else {
        L20:
            found = false;
        }
        bhkCollisionObject* target = 0;  // src: GUESS (low) ctx if found
        if (found) target = ctx;
        if (target) fallback = (bhkRigidBody*)bhkCollisionObject_func((char*)target);
    }
    if (!best) return (char*)fallback;
    if (!fallback) return (char*)best;
    Struct_14105a5b0_fallbackNode* fallbackNode = (Struct_14105a5b0_fallbackNode*)fallback->referencedObject;  // src: GUESS (low) node at +0x10 of fallback
    float fallbackKey = fallbackNode ? bhkRigidBody_GetInverseMass((char*)&fallbackNode->motion) : 0.0f;  // src: GUESS (low) key of fallback
    Struct_14105a5b0_bestNodeFinal* bestNodeFinal = (Struct_14105a5b0_bestNodeFinal*)best->rigidBody;  // src: GUESS (low) node at +0x10 of best
    if (bestNodeFinal) bestKey = bhkRigidBody_GetInverseMass((char*)&bestNodeFinal->motion);
    if (fallbackKey >= bestKey) return (char*)fallback;
    return (char*)best;  // src: GUESS (low)
}
