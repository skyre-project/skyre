// name: hkpAllRayHitTempCollector::~hkpAllRayHitTempCollector  // src: COMMONLIB (vtable slot 0x1: ~hkpAllRayHitTempCollector() override{})
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140202850: flag-driven dispatch (flag&1 gate, flag&4 direct call, else TLS-vtable call with 0x320).
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void hkpAllRayHitTempCollector_Reset(char* self);  // 140202480
extern "C" void crt_global_delete();  // 141177a80
extern "C" DWORD DAT_14325a844;

extern "C" char* sub_140202850(char* self, int flags) {
    try {
        hkpAllRayHitTempCollector_Reset(self);
        if (!(flags & 1))
            return self;
        if (flags & 4) {
            ((void (*)(char*, int))crt_global_delete)(self, 0x320);
            return self;
        }
        if (self) {
            hkMemoryAllocator* allocator = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
            allocator->blockFree(self, 0x320);
        }
        return self;
    } catch (...) {
        throw;
    }
}
