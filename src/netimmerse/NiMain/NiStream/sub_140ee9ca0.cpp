// name: NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const * __ptr64,unsigned short>::RemoveAll  // src: FO4_PDB (NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const * __ptr64,unsigned short>::RemoveAll, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// Drains hash buckets (a1+0x10 array, count at a1+8), calling vfuncs +0x20/+0x30 per node, then zeroes a1+0x18.
#include "engine_slots.h"
#include "types/NiTStringTemplateMap.h"

namespace {
// Struct_140ee9ca0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee9ca0_node {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee9ca0_node) == 0x8, "Struct_140ee9ca0_node layout");
}

extern "C" long long sub_140ee9ca0(NiTStringTemplateMap* self /* src: GUESS (medium) */) {
    unsigned bucketIndex = 0;  // src: GUESS (medium)
    long long bucketArrayBase = 0;  // src: GUESS (medium)
    if (self->hashSize) {
        do {
            for (bucketArrayBase = (long long)self->ppkHashTable;
                 ((long long*)bucketArrayBase)[(unsigned long long)bucketIndex];
                 bucketArrayBase = (long long)self->ppkHashTable) {
                char* bucketArray = (char*)self->ppkHashTable;  // src: GUESS (medium)
                Struct_140ee9ca0_node* node = (Struct_140ee9ca0_node*)((char**)bucketArray)[(unsigned long long)bucketIndex];  // src: GUESS (medium)
                // unlink the head node of this bucket, then notify both vfuncs before it is dropped
                ((char**)bucketArray)[(unsigned long long)bucketIndex] = (char*)node->next;
                ((void (*)(char*, char*))(*(NiTMapBase_vtbl**)self)->ClearValue)((char*)self, (char*)node);
                ((void (*)(char*, char*))(*(NiTStringTemplateMap_vtbl**)self)->DeleteItem)((char*)self, (char*)node);
            }
            bucketIndex = bucketIndex + 1;
        } while (bucketIndex < self->hashSize);
        self->allocator = 0;
    } else {
        self->allocator = 0;
    }
    return bucketArrayBase;  // src: GUESS (low)
}
