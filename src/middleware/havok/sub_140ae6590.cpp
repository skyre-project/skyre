#include "global_names.h"
// name: hkbHandIkControlsModifier_getVtable  // src: EXE (hkTypeInfo record 14325ea00 "hkbHandIkControlsModifier": its vtable comes from this function)
// sub_140ae6590 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x1419e0b58; used by the class registration initialiser.
extern "C" char DAT_1419e0b58[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140ae6590() {
    char t[0x88];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x58], 0);
    return hkbHandIkControlsModifier_vftable;
}
