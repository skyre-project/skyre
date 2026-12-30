// name: hkConstraintCinfo::~hkConstraintCinfo_1410b8bd0  // src: EXE (destructor, RTTI: sets the vtable of hkConstraintCinfo)
// sub_1410b8bd0: hkConstraintCinfo ctor -- set vptr, call base init(this, 0)
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
namespace {
struct Obj_sub_1410b8bd0 {
    void* __vftable;
};
}
extern "C" void sub_1410b8bd0(Obj_sub_1410b8bd0* self /* src: GUESS (high) */) {
    try {
        self->__vftable = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData((char*)self, nullptr);
    } catch (...) {
        throw;
    }
}
