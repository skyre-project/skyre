#include "global_names.h"
// name: hkBallAndSocketConstraintCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkBallAndSocketConstraintCinfo; destroys the object and frees it when bit 0 of the flags is set)
// hkConstraintCinfo scalar deleting dtor: set vtable, base dtor, conditional delete (size 0x28)
extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141055170(char* a1, char a2) {
    try {
        *(char**)a1 = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData(a1, 0);
        if (a2 & 1)
            ((void (*)(char*, unsigned int))operator_delete_sized)(a1, 0x28);
    } catch (...) {
        throw;
    }
    return a1;
}
