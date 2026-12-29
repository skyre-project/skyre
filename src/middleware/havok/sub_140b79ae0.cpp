// name: hkpMalleableConstraintData::~hkpMalleableConstraintData  // src: EXE (RTTI hkpMalleableConstraintData; destructor stores vtbl_1419f5d58)
// hkpMalleableConstraintData::~hkpMalleableConstraintData: reset vptrs, release member at +0x18, return base vtable.
#include "global_names.h"  // global names
struct RefObj;
extern "C" char DAT_1419f5d58[];
extern "C" char DAT_141820b98[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void** sub_140b79ae0(void** self) {
    *self = hkpMalleableConstraintData_vftable;
    hkReferencedObject_RemoveReference((RefObj*)self[3]);
    *self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
