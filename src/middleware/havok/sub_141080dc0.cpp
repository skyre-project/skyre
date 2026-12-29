// name: hkLimitedHingeConstraintCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkLimitedHingeConstraintCinfo; destroys the object and frees it when bit 0 of the flags is set)
#include "types/hkLimitedHingeConstraintCinfo.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141080dc0(hkLimitedHingeConstraintCinfo* a1, char a2) {
    try {
        *(char**)a1 = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData((char*)a1, 0);
        if ((a2 & 1) != 0)
            ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x28);
        return a1;
    } catch (...) {
        throw;
    }
}
