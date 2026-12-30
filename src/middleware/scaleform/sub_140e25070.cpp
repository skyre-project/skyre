// name: GArray<GFxFillStyle>::~GArray_140e25070  // src: GUESS (confidence: medium) (destroys the 0x38-byte fill styles from the last to the first and frees the block)
// sub_140e25070: destroy array of 0x38-byte elements in reverse, then tail-dispatch singleton vfunc+0x60.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e25070_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e25070_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    void* count;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e25070_a1) == 0x10, "Struct_140e25070_a1 layout");
}
extern "C" void GFxFillStyle_dtor(void* elem);  // 140e03a50
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140e25070(Struct_140e25070_a1* self) {
    unsigned long long unk08 = (unsigned long long)self->count;
    char* i = (char*)self->entries + 0x38 * unk08 - 0x38;
    for (; unk08; --unk08) {
        GFxFillStyle_dtor(i);
        i -= 0x38;
    }
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    return ((__int64 (*)(void*, void*))obj->vtbl->Free)(obj, self->entries);
}
