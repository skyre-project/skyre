// name: GArrayPagedBase<GRefCountBaseGC<323>*>::Resize  // src: GUESS (confidence: medium) (allocates or frees the 0x2000-byte pages until the paged array has the wanted size)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf71c0: grow chunked array capacity to a2 (allocates chunk table and 0x2000-byte chunks via allocator vtable)
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cf71c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf71c0_a1 {
    unsigned long long size;           // 00  src: GUESS (low)
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long pageCapacity;           // 10  src: GUESS (medium)
    unsigned long long page;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf71c0_a1) == 0x20, "Struct_140cf71c0_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cf71c0(Struct_140cf71c0_a1* self, uint64_t newSize /* src: GUESS (medium) */) {
    if (newSize <= self->size) {
        if (newSize >= self->size) return;
    } else {
        uint64_t unk08 = self->pageCount;
        for (uint64_t i = (newSize + 0x3FF) >> 10; unk08 < i; ++self->pageCount) {
            uint64_t unk10 = self->pageCapacity;
            if (unk08 >= unk10) {
                uint64_t unk18 = self->page;
                void* newPage;
                if (unk18) {
                    newPage = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk18, 8 * unk10 + 0x28);
                } else {
                    int allocInfo = 2;
                    newPage = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (uint64_t*)self, 0x28, &allocInfo);
                }
                self->page = (uint64_t)newPage;
                self->pageCapacity += 5;
            }
            int statId = 2;
            void* r = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (uint64_t*)self, 0x2000, &statId);
            ((uint64_t*)self->page)[unk08++] = (uint64_t)r;
        }
    }
    self->size = newSize;
}
