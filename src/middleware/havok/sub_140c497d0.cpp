#include "global_names.h"
// name: hkxNode_getVtable  // src: EXE (hkTypeInfo record 143272320 "hkxNode": its vtable comes from this function)
// sub_140c497d0 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x141a15528; used by the class registration initialiser.
extern "C" char DAT_141a15528[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140c497d0() {
    char t[0x98];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x40], 0);
    hkStringPtr_ctor_a77c0(&t[0x80], 0);
    return hkxNode_vftable;
}
