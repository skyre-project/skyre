// name: hkpClosestRayHitCollector::~hkpClosestRayHitCollector  // src: COMMONLIB (vtable slot 0x1: ~hkpClosestRayHitCollector() override{})
// sub_140404410: hkpRayHitCollector ctor/dtor helper; sets vptr, frees 0x70-byte object via TLS allocator or sub_141177a80.
#include "types/hkpClosestRayHitCollector.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1417fde30[];
extern "C" DWORD DAT_14325a844;

extern "C" void* sub_140404410(char* p, unsigned char deleteFlags /* src: GUESS (high) */) noexcept {
    *(void**)p = hkpRayHitCollector_vftable;
    if ((deleteFlags & 1) != 0) {
        if ((deleteFlags & 4) == 0) {
            hkMemoryAllocator* obj = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
            obj->blockFree(p, 0x70);
            return p;
        }
        ((void (*)(void*, int))crt_global_delete)(p, 0x70);
    }
    return p;
}
