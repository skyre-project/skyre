// name: RagdollFurnitureListener::entityRemovedCallback  // src: LE_MAP (?entityRemovedCallback@RagdollFurnitureListener@@UAEXPAVhkpEntity@@@Z, matched by vtable slot 0x2 of RagdollFurnitureListener (+0x8))
// sub_140403b60: removes a1 / a1-8 from the two per-object registries of a2; brackets the work with
// sub_14104fce0 / sub_14104fd00 on a2->owner->+0x430 (the end bracket also runs on unwind)
#include "types/hkpEntityListener.h"
#include "types/Struct_140403b60.h"
#include "types/hkpEntity.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140403b60_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140403b60_owner {
    unsigned char _pad_0[0x430];
    char* ownerRegistry;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_140403b60_owner) == 0x438, "Struct_140403b60_owner layout");
}

extern "C" Struct_140403b60* hkpEntity_getEntityListeners(char* self);  // 1404041b0
extern "C" void hkpEntity_removeEntityListener(hkpEntity* s, hkpEntityListener* key);  // 140b4aca0
extern "C" void bhkWorld_LockForWrite(void* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* a);  // 14104fd00

namespace {
struct EndBracket {
    char* owner;
    ~EndBracket() {
        // Runs on unwind too, so the registry bracket is always closed.
        if (owner) {
            char* ownerRegistry = ((Struct_140403b60_owner*)owner)->ownerRegistry;  // src: GUESS (medium)
            if (ownerRegistry)
                bhkWorld_UnlockForWrite(ownerRegistry);
        }
    }
};
}

extern "C" void sub_140403b60(hkpEntityListener* listener /* src: GUESS (low) */, hkpEntity* entity /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: listener -> hkpEntityListener)
    if (!entity)
        return;
    Struct_140403b60_owner* owner = (Struct_140403b60_owner*)entity->world;
    EndBracket guard{(char*)owner};
    if (owner) {
        char* ownerRegistry = owner->ownerRegistry;  // src: GUESS (medium)
        if (ownerRegistry)
            bhkWorld_LockForWrite(ownerRegistry);
    }
    uintptr_t listenerKey = (uintptr_t)listener - 8;  // src: GUESS (medium)
    int listenerIndex = 0;  // src: GUESS (low)
    if (listenerKey == 0)
        listener = 0;
    Struct_140403b60* registry = hkpEntity_getEntityListeners((char*)entity);  // src: GUESS (medium)
    int regIndex = 0;  // src: GUESS (low)
    uint16_t regCount = registry->unk08;  // src: GUESS (medium)
    if (regCount) {
        s64 regIter = 0;  // src: GUESS (low)
        uintptr_t* regPtr = (uintptr_t*)registry->unk00;  // src: GUESS (low)
        while (*regPtr != (uintptr_t)listener) {
            ++regIndex;
            ++regIter;
            ++regPtr;
            if (regIter >= (long long)regCount)
                goto L14;
        }
        if (regIndex != -1)
            hkpEntity_removeEntityListener(entity, listener);
    }
L14:
    // Second pass: search the entity's contact-listener list (+0x290) for the key.
    uint16_t listenerCount = entity->contactListeners.size;  // src: GUESS (medium)
    if (listenerCount) {
        s64 listIter = 0;  // src: GUESS (low)
        uintptr_t* listPtr = (uintptr_t*)entity->contactListeners.data;  // src: GUESS (medium)
        while (*listPtr != listenerKey) {
            ++listenerIndex;
            ++listIter;
            ++listPtr;
            if (listIter >= (long long)listenerCount)
                return;
        }
        if (listenerIndex != -1)
            entity->RemoveContactListener(listenerKey);
    }
}
