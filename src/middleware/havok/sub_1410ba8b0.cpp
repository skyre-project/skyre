// name: hkRagdollLimitsConstraintCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkRagdollLimitsConstraintCinfo; destroys the object and frees it when bit 0 of the flags is set)
// sub_1410ba8b0: hkConstraintCinfo ctor (sets vtable, base init, optional sized free when bit0 of flags set)
#include <windows.h>
#include "global_names.h"

extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141864f48[];

extern "C" char* sub_1410ba8b0(char* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        *(void**)self = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData(self, 0);
        if ((flags & 1) != 0)
            ((void (*)(char*, int))operator_delete_sized)(self, 0x28);
    } catch (...) {
        throw;
    }
    return self;
}
