// name: hkpPrismaticConstraintData::~hkpPrismaticConstraintData  // src: LE_MAP (??1hkpPrismaticConstraintData@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpPrismaticConstraintData)
// sub_140b4f880: hkpPrismaticConstraintData dtor body; releases +0xc0 member, resets vptr to hkBaseObject.
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419ebe48[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140b4f880(void** self /* src: GUESS (high) */) {
    *self = hkpPrismaticConstraintData_vftable;
    void* held = self[0x18];
    if (held)
        hkReferencedObject_RemoveReference((RefObj*)held);
    *self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
