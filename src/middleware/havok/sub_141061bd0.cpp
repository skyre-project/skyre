// name: hkpAllRayHitCollector::~hkpAllRayHitCollector  // src: COMMONLIB (vtable slot 0x1: ~hkpAllRayHitCollector() override{})
// sub_141061bd0: flag-driven dispatch (sub_141061760, then sub_141177a80 or TLS-object vfunc+0x10 with size 0x320); returns a1
#include "types/hkpAllRayHitCollector.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkpAllRayHitCollector_dtor_61760(void*);  // 141061760
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_141061bd0(hkpAllRayHitCollector* self, unsigned int flags) {
    try {
        hkpAllRayHitCollector_dtor_61760(self);
        if (!(flags & 1))
            return self;
        if (flags & 4) {
            ((void (*)(void*, unsigned))crt_global_delete)(self, 0x320);
            return self;
        }
        if (self) {
            hkMemoryAllocator* obj = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
            obj->blockFree(self, 0x320);
        }
    } catch (...) {
        throw;
    }
    return self;
}
