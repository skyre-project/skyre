// name: hkpAllCdPointTempCollector::~hkpAllCdPointTempCollector  // src: EXE (RTTI: slot 0 of hkpAllCdPointTempCollector's vtable, the deleting destructor)
// Flush/release helper: runs sub_14040b390, then frees self via TLS heap vtable (size 0x220) or sub_141177a80 depending on flags.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void hkpAllCdPointCollector_dtor_0b390(char* self);  // 14040b390
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_14040b460(char* self, unsigned int flags) {
    try {
        hkpAllCdPointCollector_dtor_0b390(self);
        if (!(flags & 1))
            return self;
        if (flags & 4) {
            ((void (*)(char*, unsigned int))crt_global_delete)(self, 0x220);
            return self;
        }
        if (self) {
            hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* allocator = t->heap;
            allocator->blockFree(self, 0x220);
        }
        return self;
    } catch (...) {
        throw;
    }
}
