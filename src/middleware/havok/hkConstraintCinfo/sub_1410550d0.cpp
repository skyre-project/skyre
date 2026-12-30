#include "global_names.h"
// name: hkConstraintCinfo::~hkConstraintCinfo_1410550d0  // src: EXE (destructor, RTTI: sets the vtable of hkConstraintCinfo)
// sub_1410550d0: hkConstraintCinfo ctor - store vftable at *this, then call sub_141091250(this, 0).
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" char DAT_141864f48[];

namespace {
struct Obj_sub_1410550d0 {
    void* __vftable;
};
}
extern "C" void sub_1410550d0(Obj_sub_1410550d0* self /* src: GUESS (high) */) {
    try {
        self->__vftable = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData((char*)self, 0);
    } catch (...) {
        throw;
    }
}
