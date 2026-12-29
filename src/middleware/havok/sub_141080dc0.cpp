// name: hkLimitedHingeConstraintCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkLimitedHingeConstraintCinfo; destroys the object and frees it when bit 0 of the flags is set)
#include "types/hkLimitedHingeConstraintCinfo.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141080dc0(hkLimitedHingeConstraintCinfo* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        *(char**)self = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData((char*)self, 0);
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x28);
        return self;
    } catch (...) {
        throw;
    }
}
