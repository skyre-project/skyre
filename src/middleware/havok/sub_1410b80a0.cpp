// name: hkHingeLimitsConstraintCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkHingeLimitsConstraintCinfo; destroys the object and frees it when bit 0 of the flags is set)
// hkConstraintCinfo scalar deleting dtor: set vptr, base dtor, optional free(this, 0x28)
#include "types/hkHingeLimitsConstraintCinfo.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1410b80a0(hkHingeLimitsConstraintCinfo* a1, char a2) {
    *(char**)a1 = hkConstraintCinfo_vftable;
    hkConstraintCinfo_SetData((char*)a1, 0);
    if ((a2 & 1) != 0)
        ((void (*)(char*, int))&operator_delete_sized)((char*)a1, 0x28);
    return a1;
}
