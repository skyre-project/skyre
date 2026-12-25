// name: hkWheelConstraintCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkWheelConstraintCinfo; destroys the object and frees it when bit 0 of the flags is set)
// hkConstraintCinfo scalar deleting dtor: set vtable, base dtor, optional delete(this, 0x28).
#include <windows.h>

extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1410bbd00(char* a1, char a2) {
    try {
        *(void**)a1 = DAT_141864f48;
        hkConstraintCinfo_SetData(a1, 0);
        if ((a2 & 1) != 0)
            ((void (*)(char*, unsigned))operator_delete_sized)(a1, 0x28);
        return a1;
    } catch (...) {
        throw;
    }
}
