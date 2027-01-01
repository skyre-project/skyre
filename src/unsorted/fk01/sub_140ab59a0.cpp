// name: hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator  // src: FO4_PDB (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator, Diaphora partial match (Local affinity, ratio 0.949), agrees with candidate rank 1)
// sub_140ab59a0: count leading sentinel (-1) slots in a 24-byte-stride array up to index *(int*)(self + 0xC)
#include "types/hkCachedHashMap.h"
#include <stdint.h>
#include "skd_ints.h"

extern "C" int64_t sub_140ab59a0(hkCachedHashMap* self) {
    int64_t last = self->hashMod;
    int32_t count = 0;
    if (last >= 0) {
        int64_t* p = (int64_t*)self->elem;
        for (s64 i = 0; i <= last; ++i) {
            if (*p != -1)
                break;
            ++count;
            p += 3;
        }
    }
    return count;
}
