#include "global_names.h"
// name: hkbCharacterStringData_getVtable  // src: EXE (hkTypeInfo record 14325c210 "hkbCharacterStringData": its vtable comes from this function)
// sub_140ae5e20 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x1419dd9c8; used by the class registration initialiser.
extern "C" char DAT_1419dd9c8[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140ae5e20() {
    char t[0xe8];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0xc0], 0);
    hkStringPtr_ctor_a77c0(&t[0xc8], 0);
    hkStringPtr_ctor_a77c0(&t[0xd0], 0);
    hkStringPtr_ctor_a77c0(&t[0xd8], 0);
    return hkbCharacterStringData_vftable;
}
