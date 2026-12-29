#include "global_names.h"
// name: hkConstraintCinfo::~hkConstraintCinfo_1403f9190  // src: EXE (destructor, RTTI: sets the vtable of hkConstraintCinfo)
// sub_1403f9190: set hkConstraintCinfo vptr on this, then call base sub_141091250(this, 0).
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" char DAT_141864f48[];

extern "C" void sub_1403f9190(char* self) {
    try {
        *(void**)self = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData(self, nullptr);
    } catch (...) {
        throw;
    }
}
