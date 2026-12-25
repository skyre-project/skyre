// BSModifyOnceModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSModifyOnceModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSModifyOnceModifier.cpp.
#include "types/hkbNode.h"
#include "types/hkbBehaviorGraph.h"
#include "types/BSModifyOnceModifier.h"
#include "global_names.h"  // global names
extern "C" hkbNode* hkbNode_ctor(hkbNode* self, const hkbNode* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_141a04b10[];

// sub_140bbb160  name: BSModifyOnceModifier::BSModifyOnceModifier  // src: LE_MAP (??0BSModifyOnceModifier@@IAE@ABV0@AAVhkbBehaviorGraph@@@Z, matched by the vtables it references: BSModifyOnceModifier,hkbModifier)
BSModifyOnceModifier* BSModifyOnceModifier::Construct_140bbb160(BSModifyOnceModifier* arToCopy /* name src: FO4_PDB */, hkbBehaviorGraph* arRootBehavior /* name src: FO4_PDB */) {
    SKD_FN(140bbb160);
    void* result60;  // src: GUESS (medium)
    void* clone50;  // src: GUESS (medium)
    void* child;  // src: GUESS (low)
    hkbNode_ctor((hkbNode*)this, (const hkbNode*)arToCopy);
    result60 = 0;
    *(void**)this = hkbModifier_vftable;
    this->enable = arToCopy->enable;
    *(void**)this = BSModifyOnceModifier_vftable;
    child = arToCopy->onActivateModifier;
    if (child)
        clone50 = ((void* (*)(void*, void*))(*(const hkbNode_vtbl**)child)->cloneNode)(child, arRootBehavior);
    else
        clone50 = 0;
    this->onActivateModifier = (hkbModifier*)clone50;
    child = arToCopy->onDeactivateModifier;
    if (child)
        result60 = ((void* (*)(void*, void*))(*(const hkbNode_vtbl**)child)->cloneNode)(child, arRootBehavior);
    // set the low two flag bits in the 64-bit word at +0x30
    this->userData |= 3;
    this->onDeactivateModifier = (hkbModifier*)result60;
    return this;
}
