#include "global_names.h"
// name: hkGenericConstraintCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkGenericConstraintCinfo; destroys the object and frees it when bit 0 of the flags is set)
extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized();  // 1415a743c

// hkConstraintCinfo scalar deleting dtor: set vptr, base dtor, optional free(size 0x28)
extern "C" char* sub_141055210(char* a1, char a2) {
    *(void**)a1 = hkConstraintCinfo_vftable;
    hkConstraintCinfo_SetData(a1, 0);
    if (a2 & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)(a1, 0x28);
    return a1;
}
