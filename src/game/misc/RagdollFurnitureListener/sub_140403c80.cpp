// name: RagdollFurnitureListener::entitySetMotionTypeCallback  // src: LE_MAP (?entitySetMotionTypeCallback@RagdollFurnitureListener@@UAEXPAVhkpEntity@@@Z, matched by vtable slot 0x4 of RagdollFurnitureListener (+0x8))
// sub_140403c80: (skips when a2+0x160 == 4) removes a1 / a1-8 from the two per-object registries of a2; brackets the work with
// sub_14104fce0 / sub_14104fd00 on a2->owner->+0x430 (the end bracket also runs on unwind)
#include "types/hkpEntityListener.h"
#include "types/Struct_140403b60.h"
#include "types/hkpRigidBody.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140403c80_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140403c80_owner {
    unsigned char _pad_0[0x430];
    char* ownerSub;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_140403c80_owner) == 0x438, "Struct_140403c80_owner layout");
}

// Opaque_140403c80_ownerSub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140403c80_ownerSub;

extern "C" void* hkpEntity_getEntityListeners(hkpRigidBody* self);  // 1404041b0
extern "C" void hkpEntity_removeEntityListener(hkpEntity* s, hkpEntityListener* key);  // 140b4aca0
// hkpEntity::RemoveContactListener
extern "C" void bhkWorld_LockForWrite(void* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* a);  // 14104fd00

namespace {
struct EndBracket {
    char* owner;
    ~EndBracket() {
        if (owner) {
            char* bracketObj = ((Struct_140403c80_owner*)owner)->ownerSub;  // src: GUESS (medium)
            if (bracketObj)
                bhkWorld_UnlockForWrite(bracketObj);
        }
    }
};
}

extern "C" void sub_140403c80(hkpEntityListener* entityListener /* src: GUESS (medium) */, hkpRigidBody* body /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: entityListener -> hkpEntityListener)
    if (!body || body->motion.type == 4)
        return;
    Struct_140403c80_owner* owner = (Struct_140403c80_owner*)body->world;
    EndBracket guard{(char*)owner};
    if (owner) {
        Opaque_140403c80_ownerSub* ownerSub = (Opaque_140403c80_ownerSub*)owner->ownerSub;  // src: GUESS (medium)
        if (ownerSub)
            bhkWorld_LockForWrite(ownerSub);
    }
    // entityListener sits 8 bytes into the furniture listener object
    uintptr_t furnitureAddr = (uintptr_t)entityListener - 8;  // src: GUESS (medium)
    int idx2 = 0;  // src: GUESS (low)
    if (furnitureAddr == 0)
        entityListener = 0;
    Struct_140403b60* listenerSet = (Struct_140403b60*)hkpEntity_getEntityListeners(body);  // src: GUESS (low)
    int idx = 0;  // src: GUESS (low)
    uint16_t count = listenerSet->unk08;  // src: GUESS (low)
    if (count) {
        s64 i = 0;  // src: GUESS (low)
        uintptr_t* cur = (uintptr_t*)listenerSet->unk00;  // src: GUESS (low)
        while (*cur != (uintptr_t)entityListener) {
            ++idx;
            ++i;
            ++cur;
            if (i >= (long long)count)
                goto L15;
        }
        if (idx != -1)
            hkpEntity_removeEntityListener(body, entityListener);
    }
L15:
    uint16_t count2 = body->contactListeners.size;  // src: GUESS (low)
    if (count2) {
        s64 j = 0;  // src: GUESS (low)
        uintptr_t* cur2 = (uintptr_t*)body->contactListeners.data;  // src: GUESS (low)
        while (*cur2 != furnitureAddr) {
            ++idx2;
            ++j;
            ++cur2;
            if (j >= (long long)count2)
                return;
        }
        if (idx2 != -1)
            body->RemoveContactListener(furnitureAddr);
    }
}
