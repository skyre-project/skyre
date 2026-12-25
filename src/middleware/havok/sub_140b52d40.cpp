// name: hkpConstraintChainInstance_getVtable  // src: EXE (hkTypeInfo record 143263f90 "hkpConstraintChainInstance": its vtable comes from this function)
// sub_140b52d40 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x1419f3bf0; used by the class registration initialiser.
#include "global_names.h"  // global names
extern "C" char DAT_1419f3bf0[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140b52d40() {
    char t[0xb8];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x70], 0);
    return hkpConstraintChainInstance_vftable;
}
