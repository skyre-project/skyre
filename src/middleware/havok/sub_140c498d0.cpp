#include "global_names.h"
// name: hkxTextureFile_getVtable  // src: EXE (hkTypeInfo record 1432726c0 "hkxTextureFile": its vtable comes from this function)
// sub_140c498d0 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x141a15798; used by the class registration initialiser.
extern "C" char DAT_141a15798[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140c498d0() {
    char t[0x58];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x30], 0);
    hkStringPtr_ctor_a77c0(&t[0x38], 0);
    hkStringPtr_ctor_a77c0(&t[0x40], 0);
    return hkxTextureFile_vftable;
}
