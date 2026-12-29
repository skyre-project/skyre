// name: hkRagdollConstraintCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkRagdollConstraintCinfo; destroys the object and frees it when bit 0 of the flags is set)
// hkConstraintCinfo scalar deleting destructor (sub_14109e870): reset vptr, base dtor, optional sized free (0x28).
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized();  // 1415a743c

namespace {
struct Obj_sub_14109e870 {
    void* __vftable;
};
}
extern "C" void* sub_14109e870(Obj_sub_14109e870* a1, char a2) {
    try {
        a1->__vftable = hkConstraintCinfo_vftable;
        hkConstraintCinfo_SetData((char*)a1, 0);
        if ((a2 & 1) != 0)
            ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x28u);
        return a1;
    } catch (...) {
        throw;
    }
}
