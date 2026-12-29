// name: hkpFixedBufferCdPointCollector::~hkpFixedBufferCdPointCollector  // src: EXE (RTTI: slot 0 of hkpFixedBufferCdPointCollector's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpFixedBufferCdPointCollector.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141867170[];
extern "C" unsigned int DAT_14325a844;

extern "C" void* sub_1407e9ce0(hkpFixedBufferCdPointCollector* self, char flags) {
    try {
        *(void**)self = hkpCdPointCollector_vftable;
        if (flags & 1) {
            if (!(flags & 4)) {
                hkMemoryAllocator* memoryAllocator = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
                memoryAllocator->blockFree(self, 0x20);
                return self;
            }
            ((void (*)(void*, int))crt_global_delete)(self, 0x20);
        }
    } catch (...) {
        throw;
    }
    return self;
}
