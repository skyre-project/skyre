// name: hkpDashpotAction_finishLoadedObject  // src: EXE (hkTypeInfo record 143265b10 "hkpDashpotAction": finish function)
// sub_140b9b170: hkpDashpotAction ctor (null-checked); sets hkpAction vptr, inits base at +0x28, sets derived vptr
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419fa040[];

namespace {
struct Obj_sub_140b9b170 {
    void* __vftable;
};
}
extern "C" void** sub_140b9b170(Obj_sub_140b9b170* a1) {
    if (a1) {
        a1->__vftable = hkpAction_vftable_2;
        hkStringPtr_ctor_a77c0((char*)(a1 + 5));
        a1->__vftable = hkpDashpotAction_vftable;
        return (void**)hkpDashpotAction_vftable;
    }
    return 0;
}
