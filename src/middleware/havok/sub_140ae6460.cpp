#include "global_names.h"
// name: hkbGetHandleOnBoneModifier_getVtable  // src: EXE (hkTypeInfo record 14325e6e0 "hkbGetHandleOnBoneModifier": its vtable comes from this function)
// sub_140ae6460 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x1419e0720; used by the class registration initialiser.
extern "C" char DAT_1419e0720[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140ae6460() {
    char t[0x98];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x58], 0);
    hkStringPtr_ctor_a77c0(&t[0x78], 0);
    return hkbGetHandleOnBoneModifier_vftable;
}
