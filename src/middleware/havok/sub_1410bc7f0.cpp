// name: hkBreakableConstraintCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkBreakableConstraintCinfo; destroys the object and frees it when bit 0 of the flags is set)
#include "types/hkConstraintCinfo.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(hkConstraintCinfo* a, char* b);  // 141091250
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" hkConstraintCinfo* sub_1410bc7f0(hkConstraintCinfo* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        *(void**)self = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData(self, nullptr);
        if ((flags & 1) != 0)
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x28);
    } catch (...) {
        throw;
    }
    return self;
}
