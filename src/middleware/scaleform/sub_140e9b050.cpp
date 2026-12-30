// name: GEdgeAA::RemapEdges  // src: GUESS (confidence: low) (makes the array of numbers, sorts it and looks up three entries for each triangle)
// sub_140e9b050: resize and sort index array, then resolve 3 indices per paged element
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e9b050_unk58_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9b050_unk58_el {
    unsigned char unk00[0x3C];  // 00
};
}

namespace {
// Struct_140e9b050_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9b050_a1 {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;  // 20
    unsigned char _pad_28[0x18];
    unsigned long long unk40;  // 40
    unsigned char _pad_48[0x10];
    unsigned long long unk58;           // 58
    unsigned long long buffer;           // 60  src: GUESS (low)
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
};
static_assert(sizeof(Struct_140e9b050_a1) == 0x78, "Struct_140e9b050_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void G_QuickSortSliced_98d50(long long* a1, long long lo, long long hi, char* keyBase);  // 140e98d50
extern "C" unsigned int GEdgeAA_findAdjacentTriangle(void* self, unsigned int key);  // 140e9bbb0

extern "C" void sub_140e9b050(Struct_140e9b050_a1* self /* src: GUESS (medium) */) {
    uint64_t count = self->unk20;
    uint64_t* pCount = &self->unk20;
    uint64_t i = 0;

    if (count > self->unk70) {
        GMemoryHeap* alloc = GMemory_pGlobalHeap;
        alloc->vtbl->Free(alloc, (void*)self->buffer);
        self->unk70 = count;
        uint64_t newBuf = 0;
        if (count != 0) {
            alloc = GMemory_pGlobalHeap;
            int tag = 0x88;
            newBuf = (uint64_t)alloc->vtbl->AllocAutoHeap_E(alloc, &self->buffer, count * 4, &tag);
        }
        self->buffer = newBuf;
    }

    uint64_t idx = 0;
    self->unk68 = count;
    if (*pCount != 0) {
        do {
            ((uint32_t*)self->buffer)[idx] = idx;
            ++idx;
        } while (idx < *pCount);
        count = self->unk68;
    }

    __declspec(align(16)) uint64_t ctx[2];
    ctx[0] = (uint64_t)self;
    ctx[1] = (uint64_t)pCount;
    _mm_store_si128((__m128i*)ctx, _mm_castps_si128(_mm_load_ps((const float*)ctx)));
    G_QuickSortSliced_98d50((long long*)&self->buffer, 0, count, (char*)ctx);

    if (self->unk40 != 0) {
        do {
            uint32_t* elem = (uint32_t*)&((Struct_140e9b050_unk58_el*)(((uint64_t*)self->unk58)[(i >> 8)]))[(uint8_t)i];
            elem[7] = GEdgeAA_findAdjacentTriangle(self, elem[6]);
            elem[8] = GEdgeAA_findAdjacentTriangle(self, elem[6] + 1);
            uint32_t r = GEdgeAA_findAdjacentTriangle(self, elem[6] + 2);
            ++i;
            elem[9] = r;
        } while (i < self->unk40);
    }
}
