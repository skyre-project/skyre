#include "global_names.h"
// name: hkbManualSelectorGenerator_getVtable  // src: EXE (hkTypeInfo record 14325d100 "hkbManualSelectorGenerator": its vtable comes from this function)
// sub_140ae6720 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x1419de528; used by the class registration initialiser.
extern "C" char DAT_1419de528[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140ae6720() {
    char t[0x88];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x58], 0);
    return hkbManualSelectorGenerator_vftable;
}
