#include "global_names.h"
// name: hkbCharacterAddedInfo_getVtable  // src: EXE (hkTypeInfo record 143339410 "hkbCharacterAddedInfo": its vtable comes from this function)
// sub_1410d2430 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x141a95970; used by the class registration initialiser.
extern "C" char DAT_141a95970[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_1410d2430() {
    char t[0xa8];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x38], 0);
    hkStringPtr_ctor_a77c0(&t[0x40], 0);
    hkStringPtr_ctor_a77c0(&t[0x48], 0);
    return hkbCharacterAddedInfo_vftable;
}
