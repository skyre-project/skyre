#include "global_names.h"
// name: hkbNodeInternalStateInfo_getVtable  // src: EXE (hkTypeInfo record 14325bdc0 "hkbNodeInternalStateInfo": its vtable comes from this function)
// sub_140ae6a80 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x1419c0ad8; used by the class registration initialiser.
extern "C" char DAT_1419c0ad8[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140ae6a80() {
    char t[0xa8];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x80], 0);
    return hkbNodeInternalStateInfo_vftable;
}
