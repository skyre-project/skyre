// name: BSScrapMap<unsigned int,unsigned int>::~BSScrapMap  // src: EXE (destructor, RTTI: sets the vtable of BSScrapMap<unsigned int,unsigned int> first and that of BSMapBase<unsigned int,unsigned int> last)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140995a50: BSScrapMap<uint,uint> teardown -- per-node vfunc +0x20/+0x30, free buckets, reset to BSMapBase vtable.
#include "types/BSScrapMap.h"
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" char DAT_141985ca0[];
extern "C" char DAT_141985c60[];
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60

extern "C" void** sub_140995a50(BSScrapMap* self) noexcept {
    *(void**)self = BSScrapMap_unsigned_int_unsigned_int_vftable;
    unsigned i = 0;
    for (i = 0; i < self->bucketCount; ++i) {
        u64* node = ((u64**)(self->buckets))[i];
        while (node) {
            u64* freedNode = node;
            node = (u64*)*node;
            ((void (*)(BSScrapMap*, u64*))(*(const BSScrapMap_vtbl**)self)->ClearValue)(self, freedNode);
            ((void (*)(BSScrapMap*, u64*))(*(const BSScrapMap_vtbl**)self)->DeleteItem)(self, freedNode);
        }
    }
    self->entryCount = 0;
    ScrapHeap_Deallocate((char*)self->scrapHeap, (u64)self->buckets);
    self->buckets = 0;
    self->entryCount = 0;
    self->bucketCount = 0;
    *(void**)self = BSMapBase_int_int_vftable;
    return (void**)BSMapBase_int_int_vftable;
}
