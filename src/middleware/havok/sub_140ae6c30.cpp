#include "global_names.h"
// name: hkbReferencePoseGenerator_getVtable  // src: EXE (hkTypeInfo record 14325d380 "hkbReferencePoseGenerator": its vtable comes from this function)
// sub_140ae6c30 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x1419dea60; used by the class registration initialiser.
extern "C" char DAT_1419dea60[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140ae6c30() {
    char t[0x78];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x58], 0);
    return hkbReferencePoseGenerator_vftable;
}
