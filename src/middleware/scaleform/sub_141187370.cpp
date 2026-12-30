// name: GArray<GPtr>::~GArray_141187370  // src: GUESS (confidence: medium) (drops the counted objects from the last to the first and frees the block; the renderer uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141187370_x: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141187370_x {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141187370_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141187370_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141187370_a1) == 0x10, "Struct_141187370_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_141187370(Struct_141187370_a1* self) {
    __int64 unk08 = self->count;
    __int64* i = (__int64*)self->entries + (unk08 - 1);
    for (; unk08; --unk08) {
        __int64 object = *i;
        if (object && _InterlockedExchangeAdd((volatile long*)&((Struct_141187370_x*)object)->refCount[0], -1) == 1 && object)
            (*(void (**)(__int64, int))(*(char**)object))(object, 1);
        i += -1;
    }
    return ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)self->entries);
}
