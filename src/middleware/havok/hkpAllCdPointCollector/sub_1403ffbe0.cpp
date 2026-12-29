// name: hkpAllCdPointCollector::~hkpAllCdPointCollector_1403ffbe0  // src: EXE (destructor, RTTI: sets the vtable of hkpAllCdPointCollector first and that of hkpCdPointCollector last)
// Destructor of hkpAllCdPointCollector: releases the owned buffer via the allocator, resets vptr to base.
#include "types/hkMemoryAllocator.h"
#include "types/bhkCharacterPointCollector.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_141867190[];
extern "C" char DAT_141867170[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_1403ffbe0(bhkCharacterPointCollector* self) {
    try {
        *(void**)self = hkpAllCdPointCollector_vftable;
        self->hits.size = 0;
        int v2 = self->hits.capacityAndFlags;
        if (v2 >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)&self->hits, (unsigned)(v2 << 6));
        }
        *(void**)&self->hits = 0;
        self->hits.capacityAndFlags = 0x80000000u;
        *(void**)self = hkpCdPointCollector_vftable;
        return (void**)hkpCdPointCollector_vftable;
    } catch (...) {
        throw;
    }
}
