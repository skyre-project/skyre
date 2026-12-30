// name: ResolveFixedStringLookups  // src: GUESS (confidence: low) (two guarded lookups via FixedStrings singleton offsets 0x3e0/0x3e8, then interlocked release of refO)
#include "polymorphic_object.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include <intrin.h>

namespace {
// Struct_1407c7130_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c7130_owner {
    unsigned char _pad_0[0x8];
    unsigned char responseMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c7130_owner) == 0x10, "Struct_1407c7130_owner layout");
}

namespace {
// Struct_1407c7130_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c7130_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407c7130_refObj) == 0x10, "Struct_1407c7130_refObj layout");
}

// Opaque_1407c7130_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c7130_owner;

// Opaque_1407c7130_tmp1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c7130_tmp1;

// Opaque_1407c7130_tmp2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c7130_tmp2;
// sub_1407c7130: two guarded lookups into a shared refcounted out-ptr, then release (tail-dispatch on last ref)
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" unsigned char LoadBSResponseFromTxt(void*, void*, void*);  // 1407c77d0
extern "C" char BSTHashMap_Insert_b8910(void*, void*, void*, void*);  // 1406b8910

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1407c7130(void* unusedArg /* src: GUESS (high) */, Opaque_1407c7130_owner* owner /* src: GUESS (medium) */) {
    (void)unusedArg;
    void* lookupArgs[3];  // src: GUESS (medium) (args for the guarded lookup)
    Struct_1407c7130_refObj* refObj;  // src: GUESS (medium) (refcounted out-ptr, _refCount at +8)
    Opaque_1407c7130_tmp1* tmp1;  // src: GUESS (low) (scratch out-param)
    Opaque_1407c7130_tmp2* tmp2;  // src: GUESS (low) (scratch out-param)
    FixedStrings* singleton;  // src: GUESS (medium) (FixedStrings-style singleton base)
    clib::BSTScatterTableBody* target;  // src: GUESS (medium) (owner + 8 sub-object) [retyped target -> clib::BSTScatterTableBody: GUESS (confidence: medium), read off the code]
    lookupArgs[1] = (void*)(intptr_t)-2;
    lookupArgs[0] = owner;
    refObj = 0;
    singleton = FixedStrings_GetSingleton();
    if (LoadBSResponseFromTxt(&singleton->actorResponse, lookupArgs, &refObj)) {
        FixedStrings* actorStrings = FixedStrings_GetSingleton();
        target = (clib::BSTScatterTableBody*)((Struct_1407c7130_owner*)owner)->responseMap;
        BSTHashMap_Insert_b8910(target, &actorStrings->actorResponse, &refObj, &tmp1);
    } else {
        target = (clib::BSTScatterTableBody*)((Struct_1407c7130_owner*)owner)->responseMap;
    }
    FixedStrings* playerStrings = FixedStrings_GetSingleton();
    if (LoadBSResponseFromTxt(&playerStrings->playerCharacterResponse, lookupArgs, &refObj)) {
        FixedStrings* insertStrings = FixedStrings_GetSingleton();
        BSTHashMap_Insert_b8910(target, &insertStrings->playerCharacterResponse, &refObj, &tmp2);
    }
    void* result = refObj;
    if (refObj) {
        // release: last reference dispatches the object's vtable slot 0 (deleting dtor)
        if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
            return (void*)((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    return result;
}
