// name: hkpLimitedHingeConstraintData::~hkpLimitedHingeConstraintData  // src: LE_MAP (??1hkpLimitedHingeConstraintData@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpLimitedHingeConstraintData)
#include <windows.h>
#include "global_names.h"  // global names
struct RefObj;
extern "C" char DAT_1419f2d88[];
extern "C" char DAT_141820b98[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* sub_140b64520(void** a1) {
    *a1 = hkpLimitedHingeConstraintData_vftable;
    void* v2 = a1[0x1A];
    if (v2)
        hkReferencedObject_RemoveReference((RefObj*)v2);
    *a1 = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
