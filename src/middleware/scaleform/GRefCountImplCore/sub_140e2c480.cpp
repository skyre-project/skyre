// name: GRasterizer::~GRasterizer  // src: GUESS (confidence: high) (frees gamma table, paged cells, sorted cells, sorted rows; is the Rasterizer member of both glyph classes)
// Releases owned sub-objects through the global vtable (+0x60), zeroes the list fields, then tail-releases a1[1].
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e2c480_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GRasterizer at the same offsets
struct Struct_140e2c480_a1 {
    unsigned char _pad_0[0x8];
    void* cells;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    long long Cells_Size;                    // 20
    long long pageCount;                    // 28  src: GUESS (low)
    long long unk30;                    // 30
    void* pages;                        // 38  src: GUESS (medium)
    void* SortedCells_Data;                        // 40
    unsigned char _pad_48[0x10];
    void* SortedYs_Data;  // 58
};
static_assert(sizeof(Struct_140e2c480_a1) == 0x60, "Struct_140e2c480_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e2c480(Struct_140e2c480_a1* self) {
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->SortedYs_Data);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->SortedCells_Data);
    long long n = self->pageCount;
    if (n) {
        void** p = (void**)self->pages + (n - 1);
        do {
            --self->pageCount;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *p);
            p = p - 1;
        } while (self->pageCount);
        void* unk38 = self->pages;
        self->pageCount = -1;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk38);
    }
    self->unk30 = 0;
    self->pageCount = 0;
    self->Cells_Size = 0;
    self->pages = 0;
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, self->cells);
}
