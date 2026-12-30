// name: GArray<GPtr>::~GArray_1411873f0  // src: GUESS (confidence: medium) (drops the counted objects from the last to the first and frees the block; the renderer uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411873f0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411873f0_v3 {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411873f0_v3) == 0x10, "Struct_1411873f0_v3 layout");
}

namespace {
// Struct_1411873f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411873f0_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411873f0_a1) == 0x10, "Struct_1411873f0_a1 layout");
}
// Releases refcounted array entries back-to-front, then tail-calls singleton vtbl[0x60](singleton, a1[0]).
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_1411873f0(Struct_1411873f0_a1* self) {
    __int64 unk08 = self->count;
    __int64* i = &((__int64*)self->entries)[(unk08 - 1)];
    for (; unk08; --unk08) {
        Struct_1411873f0_v3* object = (Struct_1411873f0_v3*)(*i);
        if (object && _InterlockedExchangeAdd((volatile long*)&object->refCount, -1) == 1 && object) {
            void** vt = (void**)object->unk00;
            ((void (*)(void*, int))vt[0])(object, 1);
        }
        i -= 1;
    }
    return ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)self->entries);
}
