// BSPassByTargetTriggerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPassByTargetTriggerModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPassByTargetTriggerModifier.cpp.
#include "types/hkReferencedObject.h"
#include "types/BSPassByTargetTriggerModifier.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct RefObj;
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_141a04c18[];
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj /* src: GUESS (high) */);  // 140aa2770
extern "C" hkbNode* hkbNode_ctor(hkbNode* self /* src: GUESS (high) */, const hkbNode* src /* src: GUESS (high) */);  // 140adbd30

// sub_140bbb780  name: BSPassByTargetTriggerModifier::BSPassByTargetTriggerModifier  // src: LE_MAP (??0BSPassByTargetTriggerModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSPassByTargetTriggerModifier,hkbModifier)
BSPassByTargetTriggerModifier* BSPassByTargetTriggerModifier::Construct_140bbb780(BSPassByTargetTriggerModifier* src /* src: GUESS (medium) (copy source object, same layout as self) */) {
    SKD_FN(140bbb780);
    hkbNode_ctor(this, (const hkbNode*)src);
    *(void* volatile*)this = hkbModifier_vftable;
    this->enable = (char)src->enable;
    *(void**)this = BSPassByTargetTriggerModifier_vftable;
    *(__m128*)this->targetPosition = *(__m128*)src->targetPosition;  // src: GUESS (confidence: medium) (read off the code: member none)
    this->radius = src->radius;
    *(__m128*)&this->movementDirection = *(__m128*)&src->movementDirection;
    this->triggerEventId = src->triggerEventId;
    // Destination refcounted slot is cleared first; the source ref is re-added below.
    this->triggerEventPayload = 0;
    hkReferencedObject* refHandle = (hkReferencedObject*)src->triggerEventPayload;  // src: GUESS (medium) (source ref pointer, held across the copy) [retyped refHandle -> hkReferencedObject: GUESS (confidence: medium), read off the code]
    if (refHandle)
        refHandle->AddReference();
    RefObj* oldRef = (RefObj*)this->triggerEventPayload;  // src: GUESS (medium) (previous ref of destination, released) [retyped oldRef -> RefObj: GUESS (confidence: medium), read off the code]
    if (oldRef)
        hkReferencedObject_RemoveReference((hkReferencedObject*)oldRef);
    this->triggerEventPayload = refHandle;
    char srcFlag = src->targetPassed;  // src: GUESS (low) (single byte flag copied from source)
    this->userData |= 1ULL;
    this->targetPassed = srcFlag;
    return this;
}
