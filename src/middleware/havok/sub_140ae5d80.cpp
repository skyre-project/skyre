#include "global_names.h"
// name: hkbCharacterControllerModifier_getVtable  // src: EXE (hkTypeInfo record 14325d6e0 "hkbCharacterControllerModifier": its vtable comes from this function)
// sub_140ae5d80 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x1419deec8; used by the class registration initialiser.
extern "C" char DAT_1419deec8[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140ae5d80() {
    char t[0xd8];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x58], 0);
    return hkbCharacterControllerModifier_vftable;
}
