// BSEventOnDeactivateModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEventOnDeactivateModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSEventOnDeactivateModifier.cpp.
#include "types/hkReferencedObject.h"
#include "types/BSEventOnDeactivateModifier.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_141a04280[];
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30

// sub_140bb7720  name: BSEventOnDeactivateModifier::BSEventOnDeactivateModifier  // src: LE_MAP (??0BSEventOnDeactivateModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSEventOnDeactivateModifier,hkbModifier)
// BSEventOnDeactivateModifier copy-ctor: base ctor, vtables, field copy, ref swap at +0x58.
BSEventOnDeactivateModifier* BSEventOnDeactivateModifier::Construct_140bb7720(BSEventOnDeactivateModifier* arToCopy /* name src: FO4_PDB */) {
    SKD_FN(140bb7720);
    hkbNode_ctor((void**)this, (char*)arToCopy);
    *(void**)this = hkbModifier_vftable;
    this->enable = arToCopy->enable;
    *(void**)this = BSEventOnDeactivateModifier_vftable;
    this->eventId = arToCopy->eventId;
    // clear the destination ref before the source ref is addref'd
    this->eventPayload = 0;
    hkReferencedObject* srcRef = (hkReferencedObject*)*(char**)&arToCopy->eventPayload;  // src: GUESS (medium) [retyped srcRef -> hkReferencedObject: GUESS (confidence: medium), read off the code]
    if (srcRef)
        srcRef->AddReference();
    RefObj* destRef = (RefObj*)this->eventPayload;  // src: GUESS (medium) [retyped destRef -> RefObj: GUESS (confidence: medium), read off the code]
    if (destRef)
        hkReferencedObject_RemoveReference((hkReferencedObject*)destRef);
    this->eventPayload = srcRef;
    this->userData |= 3ULL;
    return this;
}
