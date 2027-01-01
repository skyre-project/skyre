#include "global_names.h"
// name: hkStiffSpringConstraintCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkStiffSpringConstraintCinfo; destroys the object and frees it when bit 0 of the flags is set)
// sub_141055260: hkConstraintCinfo ctor-dtor shell; sets vtable, runs base dtor, optional sized delete (0x28)
extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized() throw(...);  // 1415a743c

namespace {
struct Obj_sub_141055260 {
    void* __vftable;
};
}
extern "C" void* sub_141055260(Obj_sub_141055260* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->__vftable = hkConstraintCinfo_vftable;
    hkConstraintCinfo_SetData((char*)self, nullptr);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x28u);
    return self;
}
