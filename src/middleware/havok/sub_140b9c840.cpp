// name: hkpDashpotAction_getVtable  // src: EXE (hkTypeInfo record 143265b10 "hkpDashpotAction": its vtable comes from this function)
// sub_140b9c840: builds a hkpDashpotAction-related stack object and returns its vftable address.
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419fa040[];

extern "C" void** sub_140b9c840() {
    char buf[96];
    void* volatile slot = hkpAction_vftable_2;
    hkStringPtr_ctor_a77c0(buf);
    return (void**)hkpDashpotAction_vftable;
}
