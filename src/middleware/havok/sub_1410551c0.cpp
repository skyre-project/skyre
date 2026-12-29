#include "global_names.h"
// name: hkFixedConstraintCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkFixedConstraintCinfo; destroys the object and frees it when bit 0 of the flags is set)
// hkConstraintCinfo scalar deleting destructor (sub_1410551c0): vtable set, base dtor, optional sized free.
extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized();  // 1415a743c

namespace {
struct Obj_sub_1410551c0 {
    void* __vftable;
};
}
extern "C" void* sub_1410551c0(Obj_sub_1410551c0* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        self->__vftable = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData((char*)self, nullptr);
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x38);
        return self;
    } catch (...) {
        throw;
    }
}
