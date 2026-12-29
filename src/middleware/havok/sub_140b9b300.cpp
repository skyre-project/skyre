// name: hkpSpringAction_finishLoadedObject  // src: EXE (hkTypeInfo record 143265fb0 "hkpSpringAction": finish function)
#include "global_names.h"  // global names
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419fa1c8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

namespace {
struct Obj_sub_140b9b300 {
    void* __vftable;
};
}
extern "C" void** sub_140b9b300(Obj_sub_140b9b300* a1) {
    void** result;
    if (a1) {
        a1->__vftable = hkpAction_vftable_2;
        hkStringPtr_ctor_a77c0((char*)(a1 + 5));
        a1->__vftable = hkpSpringAction_vftable;
        return (void**)hkpSpringAction_vftable;
    }
    return result;
}
