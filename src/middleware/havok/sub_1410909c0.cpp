#include "global_names.h"
// name: hkMalleableConstraintCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkMalleableConstraintCinfo; destroys the object and frees it when bit 0 of the flags is set)
// hkConstraintCinfo scalar deleting destructor: set vtable, base dtor, optional sized delete(0x28)
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141864f48[];

extern "C" void** sub_1410909c0(void** a1, char a2) {
    *a1 = hkConstraintCinfo_vftable;
    hkConstraintCinfo_SetData((char*)a1, 0);
    if ((a2 & 1) != 0) {
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x28u);
    }
    return a1;
}
