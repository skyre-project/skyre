// name: GArray<GFxFillStyle>::~GArray_140e25000  // src: GUESS (confidence: medium) (destroys the 0x38-byte fill styles from the last to the first and frees the block)
// Destroys a 0x38-byte element array in reverse, then tail-dispatches vfunc+0x60 on the global.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e25000_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e25000_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e25000_a1) == 0x10, "Struct_140e25000_a1 layout");
}
extern "C" void GFxFillStyle_dtor(void* elem);  // 140e03a50
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e25000(Struct_140e25000_a1* self /* src: GUESS (medium) */) {
    long long n = self->count;
    char* i = (char*)self->entries + 0x38 * n - 0x38;
    for (; n; --n) {
        GFxFillStyle_dtor(i);
        i -= 0x38;
    }
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, self->entries);
}
