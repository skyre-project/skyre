// name: hkConstraintCinfo::~hkConstraintCinfo_1403f91c0  // src: EXE (destructor, RTTI: sets the vtable of hkConstraintCinfo)
// sub_1403f91c0: sets hkConstraintCinfo vftable on *a1 and calls base dtor sub_141091250(a1, 0).
#include <windows.h>
#include "global_names.h"

extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" char DAT_141864f48[];

namespace {
struct Obj_sub_1403f91c0 {
    void* __vftable;
};
}
extern "C" void sub_1403f91c0(Obj_sub_1403f91c0* self /* src: GUESS (high) */) {
    try {
        self->__vftable = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData((char*)self, 0);
    } catch (...) {
        throw;
    }
}
