#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// name: BSBlurKernel::SetRadius  // src: GUESS (confidence: low) (stores float radius, derives diameter 2*ceilr and offset 1-diameter/2, grows buffer via global alloc)
// sub_140e11da0: store float + derived dims into a1, ceil-based capacity grow via global vtable (+0x50/+0x60)

namespace {
// Struct_140e11da0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e11da0_self {
    float radius;                        // 00  src: GUESS (low)
    unsigned int dimension;                 // 04  src: GUESS (low)
    int startOffset;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* buffer;                        // 10  src: GUESS (medium)
    unsigned long long usedSize;           // 18  src: GUESS (low)
    unsigned long long capacity;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e11da0_self) == 0x28, "Struct_140e11da0_self layout");
}
extern "C" float crt_ceilf(float);  // 1415a9ad4
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e11da0(Struct_140e11da0_self* self /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    self->radius = value;
    float ceiled = crt_ceilf(value);  // src: GUESS (high) ceil of input, per the header comment
    s64 ceilInt = ceiled;  // src: GUESS (medium)
    unsigned dimension = 2u * (unsigned)ceilInt;  // src: GUESS (medium)
    self->dimension = dimension;
    long long result = 1u - (dimension >> 1);
    u64 capacity = (unsigned)(dimension << 8);  // src: GUESS (medium)
    self->startOffset = result;
    // grow the buffer only when the required capacity exceeds both recorded sizes
    if (capacity > self->usedSize) {
        if (capacity > self->capacity) {
            // global allocator vtable: +0x60 releases the old buffer
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->buffer);
            self->capacity = capacity;
            if (capacity) {
                int allocParam = 2;  // src: GUESS (low)
                // global allocator vtable: +0x50 allocates the new buffer
                result = ((long long (*)(void*, unsigned long long, int*))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, 2 * capacity, &allocParam);
                *(long long*)&self->buffer = result;
                self->usedSize = capacity;
                return result;
            }
            result = 0;
            self->buffer = 0;
        }
        self->usedSize = capacity;
    }
    return result;
}
