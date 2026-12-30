// name: CombatGroup::FindMemberNearLocation  // src: LE_MAP (?FindMemberNearLocation@CombatGroup@@QAEPAVActor@@ABVBGSWorldLocation@@MPAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14081b6d0: scan 12-byte records, resolve each object, break when distance^2 test passes; returns object or 0.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
struct Actor;

// Opaque_14081b6d0_center: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14081b6d0_center;

// Opaque_14081b6d0_heldRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14081b6d0_heldRef;

namespace {
// Struct_14081b6d0_recordList: a record only this function uses, as far as it is known; src: SHAPE (the class is CombatGroup, field names from there)
struct Struct_14081b6d0_recordList {
    unsigned char _pad_0[0x20];
    void* memberArray;  // 20
    unsigned char _pad_28[0x8];
    unsigned int recordCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14081b6d0_recordList) == 0x38, "Struct_14081b6d0_recordList layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_IsInActiveCombat(Actor* self);  // 1406c9870
extern "C" float BGSWorldLocation_GetDistanceSquared(const void* a, const void* out);  // 1402a0ef0

namespace {
// Drops one reference; the last release calls the object's release slot.
__forceinline void release_ref(char* o) {
    if (((_InterlockedExchangeAdd((volatile long*)(o + 0x28), -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)(o + 0x20))->DeleteThis();
}
}

extern "C" long long sub_14081b6d0(Struct_14081b6d0_recordList* recordList /* src: GUESS (medium) */,
                                   Opaque_14081b6d0_center* center /* src: GUESS (medium) */,
                                   float radius /* src: GUESS (medium) */,
                                   char* excluded /* src: GUESS (medium) */) {
    unsigned recordCount = recordList->recordCount;  // src: GUESS (medium)
    int index = 0;  // src: GUESS (high)
    if (!recordCount)
        return 0;
    float radiusSq = radius * radius;  // src: GUESS (medium)
    unsigned char resolvedPos[24];  // src: GUESS (medium) (output of GetPositionAndLocation)
    TESObjectREFR* refObj = 0;  // src: GUESS (medium) [retyped refObj -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    for (size_t offset = 0;; offset += 12) {
        unsigned handle = *(unsigned*)(offset + (char*)recordList->memberArray);  // src: GUESS (medium)
        refObj = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &refObj);
        Opaque_14081b6d0_heldRef* heldRef = (Opaque_14081b6d0_heldRef*)refObj;  // src: GUESS (medium) // keeps a reference alive until the end of this iteration
        if (refObj) {
            if ((char*)refObj != excluded) {
                if (Actor_IsInActiveCombat((Actor*)refObj)) {
                    refObj->GetWorldLocation(resolvedPos);
                    if (BGSWorldLocation_GetDistanceSquared(center, resolvedPos) < radiusSq)
                        goto brk;
                }
            }
        }
        if (heldRef)
            release_ref((char*)heldRef);
        if (++index >= (int)recordCount)
            return 0;
    }
brk:
    release_ref((char*)refObj);
    return (long long)refObj;
}
