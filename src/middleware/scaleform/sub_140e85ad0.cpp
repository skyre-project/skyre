// name: GRasterizer::SetGamma  // src: GUESS (confidence: medium) (keeps the gamma and makes the table of 256 values, or none for 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e85ad0: GFx rasterizer gamma table. Sets the gamma a2 at a1+4: for a2 == 1.0 the table is disabled
// (a1[0x10] = 0), otherwise the 256-entry int table at a1+8 (capacity a1[0x18], grown to 0x100 through the
// global heap, flags 0x86) is filled with (int)(pow(i / 255, a2) * 255 + 0.5) and a1[0x10] = 0x100.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e85ad0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e85ad0_a1 {
    unsigned char _pad_0[0x4];
    float gamma;                        // 04  src: GUESS (medium)
    void* gammaTable;                        // 08  src: GUESS (medium)
    unsigned long long tableSize;           // 10  src: GUESS (medium)
    unsigned long long tableCapacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e85ad0_a1) == 0x20, "Struct_140e85ad0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" double crt_pow(double, double);  // 1415a9afe: pow

extern "C" void sub_140e85ad0(Struct_140e85ad0_a1* self, float value /* src: GUESS (low) */) {
    if (value == 1.0f) {
        self->gamma = value;
        self->tableSize = 0;
        return;
    }
    if (self->tableCapacity < 0x100) {
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        ((void (*)(void*, void*))(((void**)(*(void**)heap)))[0x60 / 8])(heap, self->gammaTable);
        self->tableCapacity = 0x100;
        int flags = 0x86;
        heap = GMemory_pGlobalHeap;
        self->gammaTable = ((void* (*)(void*, void*, unsigned long long, int*))(((void**)(*(void**)heap)))[0x70 / 8])(heap, &self->gammaTable, 0x400, &flags);
    }
    int index = 0;
    long long offset = 0;
    self->tableSize = 0x100;
    do {
        double corrected = crt_pow((float)index / 255.0f, value);
        ++index;
        *(int*)((char*)self->gammaTable + offset) = (int)(long long)(corrected * 255.0 + 0.5);
        offset += 4;
    } while (index < 0x100);
    self->gamma = value;
}
