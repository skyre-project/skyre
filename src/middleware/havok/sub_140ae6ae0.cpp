#include "global_names.h"
// name: hkbPoweredRagdollControlsModifier_getVtable  // src: EXE (hkTypeInfo record 14325f0c0 "hkbPoweredRagdollControlsModifier": its vtable comes from this function)
// sub_140ae6ae0 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x1419e17e8; used by the class registration initialiser.
extern "C" char DAT_1419e17e8[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140ae6ae0() {
    char t[0xb8];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x58], 0);
    return hkbPoweredRagdollControlsModifier_vftable;
}
