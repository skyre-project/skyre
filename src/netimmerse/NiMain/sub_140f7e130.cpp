// name: NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const * __ptr64,NiPointer<NiSequence> >::RemoveAll  // src: FO4_PDB (NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const * __ptr64,NiPointer<NiSequence> >::RemoveAll, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// Drain non-empty hash buckets (pop head, invoke vfunc +0x20 and +0x30 on each node), then reset count at +0x18.
#include "types/NiTStringTemplateMap.h"
#include "skd_ints.h"

extern "C" long long sub_140f7e130(NiTStringTemplateMap* self /* src: GUESS (medium) */) {
    unsigned bucketIndex = 0;  // src: GUESS (medium)
    long long bucketArray;  // src: GUESS (medium)
    if (self->hashSize) {
        do {
            for (bucketArray = (long long)self->ppkHashTable; *(long long*)(8 * (size_t)bucketIndex + bucketArray); bucketArray = (long long)self->ppkHashTable) {
                long long buckets = (long long)self->ppkHashTable;  // src: GUESS (medium)
                s64* node = *(long long**)(buckets + 8 * (size_t)bucketIndex);  // src: GUESS (medium)
                *(long long*)(buckets + 8 * (size_t)bucketIndex) = *node;
                (*(void (**)(char*, long long*))(*(char**)self + 0x20))((char*)self, node);
                ((void (*)(char*, long long*))(*(NiTStringTemplateMap_vtbl**)self)->DeleteItem)((char*)self, node);
            }
            bucketIndex = bucketIndex + 1;
        } while (bucketIndex < self->hashSize);
        self->allocator = 0;
    } else {
        self->allocator = 0;
    }
    return bucketArray;  // src: GUESS (low)
}
