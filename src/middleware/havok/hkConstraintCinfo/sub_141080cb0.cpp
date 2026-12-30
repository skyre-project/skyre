#include "global_names.h"
// name: hkConstraintCinfo::~hkConstraintCinfo_141080cb0  // src: EXE (destructor, RTTI: sets the vtable of hkConstraintCinfo)
// sub_141080cb0: hkConstraintCinfo ctor stub - set vftable, call sub_141091250(this, 0)
extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250

namespace {
struct Obj_sub_141080cb0 {
    void* __vftable;
};
}
extern "C" void sub_141080cb0(Obj_sub_141080cb0* self /* src: GUESS (high) */) {
    try {
        self->__vftable = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData((char*)self, 0);
    } catch (...) {
        throw;
    }
}
