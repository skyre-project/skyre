// name: hkMemorySystem::~hkMemorySystem  // src: COMMONLIB (vtable slot 0x0: virtual ~hkMemorySystem() = default)
// sub_140abfb70: calls sub_140abfa80(a1); if ((a2 & 5) == 5) sub_141177a80(a1, 8); returns a1.
#include <windows.h>

extern "C" void hkMemorySystem_dtor_bfa80(void** a);  // 140abfa80
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140abfb70(void** a1, unsigned int a2) {
    hkMemorySystem_dtor_bfa80(a1);
    if ((a2 & 5) == 5)
        ((void (*)(void**, int))crt_global_delete)(a1, 8);
    return a1;
}
