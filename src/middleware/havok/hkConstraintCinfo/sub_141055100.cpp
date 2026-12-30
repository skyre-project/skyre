#include "global_names.h"
// name: hkConstraintCinfo::~hkConstraintCinfo_141055100  // src: EXE (destructor, RTTI: sets the vtable of hkConstraintCinfo)
// sub_141055100: hkConstraintCinfo ctor/dtor stub. Sets vptr, calls base routine(this, 0).
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" char DAT_141864f48[];

extern "C" void sub_141055100(char* self /* src: GUESS (high) */) {
    try {
        *(void**)self = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData(self, 0);
    } catch (...) {
        throw;
    }
}
