// name: hkpBreakableConstraintData::~hkpBreakableConstraintData  // src: LE_MAP (??1hkpBreakableConstraintData@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpBreakableConstraintData)
// sub_140b76080: hkpBreakableConstraintData dtor body; resets vtable, releases +0x30 member, returns hkBaseObject vtable.
#include "types/ahkpBreakableConstraintData.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419f5a20[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140b76080(ahkpBreakableConstraintData* self) {
    ((void**)self)[0] = hkpBreakableConstraintData_vftable;
    hkReferencedObject_RemoveReference((RefObj*)((void**)self)[6]);
    ((void**)self)[0] = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
