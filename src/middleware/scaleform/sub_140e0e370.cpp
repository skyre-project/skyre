// name: GArray_DestroyAndFree_140e0e370  // src: GUESS (confidence: medium) (destroy array elements in reverse (vslot 0, flag 0), then tail-call global vfunc+0x60)
// sub_140e0e370: destroy array elements in reverse (vslot 0, flag 0), then tail-call global vfunc+0x60.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e0e370_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0e370_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0e370_a1) == 0x10, "Struct_140e0e370_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e0e370(Struct_140e0e370_a1* self /* src: GUESS (medium) */) {
    long long n = self->count;
    char* p = (char*)self->entries + 0x38 * n - 0x38;
    for (; n; --n) {
        (*(void (**)(void*, long long))(*(char**)p + 0))(p, 0);
        p -= 0x38;
    }
    return ((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, self->entries);
}
