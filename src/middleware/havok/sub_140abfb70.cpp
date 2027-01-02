// name: hkMemorySystem::~hkMemorySystem  // src: COMMONLIB (vtable slot 0x0: virtual ~hkMemorySystem() = default)
// sub_140abfb70: calls sub_140abfa80(a1); if ((a2 & 5) == 5) sub_141177a80(a1, 8); returns a1.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <windows.h>

extern "C" void hkMemorySystem_dtor_bfa80(void** a);  // 140abfa80
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140abfb70(void** self /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    hkMemorySystem_dtor_bfa80(self);
    if ((deleteFlags & 5) == 5)
        ((void (*)(void**, int))crt_global_delete)(self, 8);
    return self;
}
