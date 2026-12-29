#include "global_names.h"
// name: hkbBehaviorReferenceGenerator_getVtable  // src: EXE (hkTypeInfo record 14325cc10 "hkbBehaviorReferenceGenerator": its vtable comes from this function)
// sub_140ae5be0 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x1419ddfc0; used by the class registration initialiser.
extern "C" char DAT_1419ddfc0[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140ae5be0() {
    char t[0x88];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x58], 0);
    hkStringPtr_ctor_a77c0(&t[0x68], 0);
    return hkbBehaviorReferenceGenerator_vftable;
}
