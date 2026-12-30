// name: hkConstraintCinfo::~hkConstraintCinfo_1407f51c0  // src: EXE (destructor, RTTI: sets the vtable of hkConstraintCinfo)
// sub_1407f51c0: store hkConstraintCinfo vtable into *a1, then call sub_141091250(a1, 0).
#include <windows.h>
#include "global_names.h"

extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" char DAT_141864f48[];

namespace {
struct Obj_sub_1407f51c0 {
    void* __vftable;
};
}
extern "C" void sub_1407f51c0(Obj_sub_1407f51c0* self /* src: GUESS (high) */) {
    try {
        self->__vftable = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData((char*)self, 0);
    } catch (...) {
        throw;
    }
}
