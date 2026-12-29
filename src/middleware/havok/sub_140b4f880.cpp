// name: hkpPrismaticConstraintData::~hkpPrismaticConstraintData  // src: LE_MAP (??1hkpPrismaticConstraintData@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpPrismaticConstraintData)
// sub_140b4f880: hkpPrismaticConstraintData dtor body; releases +0xc0 member, resets vptr to hkBaseObject.
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419ebe48[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140b4f880(void** a1) {
    *a1 = hkpPrismaticConstraintData_vftable;
    void* v2 = a1[0x18];
    if (v2)
        hkReferencedObject_RemoveReference((RefObj*)v2);
    *a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
