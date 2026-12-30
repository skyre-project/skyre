// name: hkpLimitedHingeConstraintData::~hkpLimitedHingeConstraintData  // src: LE_MAP (??1hkpLimitedHingeConstraintData@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpLimitedHingeConstraintData)
#include <windows.h>
#include "global_names.h"  // global names
struct RefObj;
extern "C" char DAT_1419f2d88[];
extern "C" char DAT_141820b98[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b64520(void** self /* src: GUESS (high) */) {
    *self = hkpLimitedHingeConstraintData_vftable;
    void* heldRef = self[0x1A];
    if (heldRef)
        hkReferencedObject_RemoveReference((RefObj*)heldRef);
    *self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
