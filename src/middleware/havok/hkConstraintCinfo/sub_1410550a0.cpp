#include "global_names.h"
// name: hkConstraintCinfo::~hkConstraintCinfo_1410550a0  // src: EXE (destructor, RTTI: sets the vtable of hkConstraintCinfo)
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" char DAT_141864f48[];
// hkConstraintCinfo ctor: set vftable, then base init with b=0
namespace {
struct Obj_sub_1410550a0 {
    void* __vftable;
};
}
extern "C" void sub_1410550a0(Obj_sub_1410550a0* self) {
    try {
        self->__vftable = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData((char*)self, 0);
    } catch (...) {
        throw;
    }
}
