// name: FindBestGrabCandidate  // src: GUESS (confidence: low) (recursive scene walk keeps max float-key candidate; sole caller is StartGrabObject)
// Recursive scene/node walk: picks best candidate into *best by float key, recurses over child array.
#include "types/bhkRigidBody.h"
#include "types/NiCollisionObject.h"
#include "types/NiNode.h"
#include "types/NiObject.h"
#include "types/bhkCollisionObject.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140766b80_candidateChild: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766b80_candidateChild {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140766b80_candidateChild) == 0x158, "Struct_140766b80_candidateChild layout");
}

namespace {
// Struct_140766b80_currentChild: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766b80_currentChild {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140766b80_currentChild) == 0x158, "Struct_140766b80_currentChild layout");
}

namespace {
// Struct_140766b80_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766b80_listHead {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140766b80_listHead) == 0x10, "Struct_140766b80_listHead layout");
}

namespace {
struct Struct_140766b80_candidate;
}

namespace {
// Struct_140766b80_best: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766b80_best {
    Struct_140766b80_candidate* rigidBody;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140766b80_best) == 0x8, "Struct_140766b80_best layout");
}

namespace {
// Struct_140766b80_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766b80_candidate {
    unsigned char _pad_0[0x10];
    void* currentChild;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140766b80_candidate) == 0x18, "Struct_140766b80_candidate layout");
}

struct Node1402fa190;
extern "C" bhkRigidBody* bhkCollisionObject_func(void* self);
extern "C" float bhkRigidBody_GetInverseMass(char* self);  // 140b4f4b0
extern "C" unsigned int sub_140766b80(NiObject* node /* src: GUESS (medium) */, Struct_140766b80_best* best /* src: GUESS (medium) */);
extern "C" char DAT_143337690[];

extern "C" unsigned int sub_140766b80(NiObject* node /* src: GUESS (medium) */, Struct_140766b80_best* best /* src: GUESS (medium) */) {
    unsigned int result = 0;  // src: GUESS (medium)
    if (!node) return 0;
    NiNode* scene = node->AsNode();  // src: GUESS (medium)
    if (!scene) return 0;
    NiCollisionObject* owner = scene->collisionObject;  // src: GUESS (medium)
    bhkRigidBody* candidate = 0;  // src: GUESS (medium) [retyped candidate -> bhkRigidBody: GUESS (confidence: medium), read off the code]
    if (owner) {
        Struct_140766b80_listHead* listHead = (Struct_140766b80_listHead*)owner->GetRTTI();  // src: GUESS (medium)
        bool found = false;  // src: GUESS (high)
        if (listHead) {
            // Walk the linked list looking for the sentinel DAT_143337690.
            for (;;) {
                if ((char*)listHead == fBS2HkScaleSC) {
                    found = true;
                    break;
                }
                listHead = (Struct_140766b80_listHead*)listHead->next;
                if (!listHead) break;
            }
        }
        bhkCollisionObject* match = (bhkCollisionObject*)(found ? ((char*)owner) : 0);  // src: GUESS (medium)
        if (match) candidate = bhkCollisionObject_func(match);
    }
    Struct_140766b80_candidate* current = best->rigidBody;  // src: GUESS (medium)
    if (!current) {
        *(char**)&best->rigidBody = (char*)candidate;
    } else if (candidate) {
        // Keep whichever candidate has the larger float key.
        float candidateKey = 0.0f;  // src: GUESS (medium)
        float currentKey = 0.0f;  // src: GUESS (medium)
        Struct_140766b80_candidateChild* candidateChild = (Struct_140766b80_candidateChild*)candidate->referencedObject;  // src: GUESS (medium)
        if (candidateChild) candidateKey = bhkRigidBody_GetInverseMass((char*)&candidateChild->motion);
        current = best->rigidBody;
        Struct_140766b80_currentChild* currentChild = (Struct_140766b80_currentChild*)current->currentChild;  // src: GUESS (medium)
        if (currentChild) currentKey = bhkRigidBody_GetInverseMass((char*)&currentChild->motion);
        if (candidateKey > currentKey) *(char**)&best->rigidBody = (char*)candidate;
    }
    unsigned int childCount = scene->children.freeIdx;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (high)
    if (!childCount) return result;
    size_t offset = 0;  // src: GUESS (high)
    do {
        if (result == 1) break;
        NiObject* child = (NiObject*)*(char**)((char*)scene->children.data + offset);  // src: GUESS (medium)
        if (child) result = sub_140766b80(child, best);
        ++index;
        offset += 8;
    } while (index < childCount);
    return result;
}
