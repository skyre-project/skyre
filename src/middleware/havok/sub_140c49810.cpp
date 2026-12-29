#include "global_names.h"
// name: hkxNodeSelectionSet_getVtable  // src: EXE (hkTypeInfo record 143272eb0 "hkxNodeSelectionSet": its vtable comes from this function)
// sub_140c49810 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x141a15c68; used by the class registration initialiser.
extern "C" char DAT_141a15c68[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140c49810() {
    char t[0x68];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x50], 0);
    return hkxNodeSelectionSet_vftable;
}
