// name: hkpReorientAction_finishLoadedObject  // src: EXE (hkTypeInfo record 143266010 "hkpReorientAction": finish function)
// sub_140b9b2a0: hkpReorientAction dtor-like thunk (null-guard, vptr to hkpAction, member call at +0x28, vptr to hkpReorientAction)
#include "global_names.h"  // global names
extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419fa150[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

namespace {
struct Obj_sub_140b9b2a0 {
    void* __vftable;
};
}
extern "C" void** sub_140b9b2a0(Obj_sub_140b9b2a0* self /* src: GUESS (high) */) {
    void** result;
    if (self) {
        self->__vftable = hkpAction_vftable_2;
        hkStringPtr_ctor_a77c0((char*)(self + 5));
        self->__vftable = hkpReorientAction_vftable;
        result = (void**)hkpReorientAction_vftable;
        return result;
    }
    return 0;
}
