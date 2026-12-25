// name: bnet::LockedReference::`scalar deleting destructor'_0x20  // src: GUESS (confidence: medium) (Derived-class deleting destructor: base vtbl -> base dtor -> derived vtbl -> optional sized delete(0x20))
#include <windows.h>

extern "C" char DAT_141b1cc50[];
extern "C" char DAT_141b1cc40[];
extern "C" void sub_141465ce0(void* p);
extern "C" void operator_delete_sized();  // 1415a743c

// Derived-class deleting destructor: base vtbl -> base dtor -> derived vtbl -> optional sized delete(0x20).
extern "C" void* sub_141463110(void* a1, char a2) {
    try {
        *(void**)a1 = DAT_141b1cc50;
        sub_141465ce0(a1);
        *(void**)a1 = DAT_141b1cc40;
        if ((a2 & 1) != 0)
            ((void (*)(void*, int))operator_delete_sized)(a1, 0x20);
    } catch (...) {
        throw;
    }
    return a1;
}
