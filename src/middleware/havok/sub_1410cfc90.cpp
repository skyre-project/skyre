// name: hkPointToPathConstraintCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkPointToPathConstraintCinfo; destroys the object and frees it when bit 0 of the flags is set)
// hkConstraintCinfo scalar deleting dtor: set vtable, base dtor, optional sized delete.
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char* sub_1410cfc90(char* a1, char a2) {
    *(char**)a1 = hkConstraintCinfo_vftable;
    hkConstraintCinfo_SetData(a1, 0);
    if ((a2 & 1) != 0)
        ((void (*)(char*, int))operator_delete_sized)(a1, 0x28);
    return a1;
}
