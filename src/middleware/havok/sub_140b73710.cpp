// name: hkpPointToPathConstraintData::~hkpPointToPathConstraintData  // src: LE_MAP (??1hkpPointToPathConstraintData@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpPointToPathConstraintData)
// hkpPointToPathConstraintData dtor: restore vptr chain, release +0x30 member, return hkBaseObject vtable
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419f3000[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140b73710(void** self /* src: GUESS (high) */) {
    self[0] = hkpPointToPathConstraintData_vftable;
    void* heldRef = self[6];
    if (heldRef)
        hkReferencedObject_RemoveReference((RefObj*)heldRef);
    self[0] = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
