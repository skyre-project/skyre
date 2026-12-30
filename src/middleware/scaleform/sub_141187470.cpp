// name: GArray<GPtr>::~GArray_141187470  // src: GUESS (confidence: medium) (drops the counted objects from the last to the first and frees the block; the renderer uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141187470: release refcounted entries in reverse, then tail-call global object vfunc +0x60.
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141187470_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141187470_v3 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141187470_v3) == 0x10, "Struct_141187470_v3 layout");
}

namespace {
// Struct_141187470_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141187470_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    void* count;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141187470_a1) == 0x10, "Struct_141187470_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_141187470(Struct_141187470_a1* self) {
    long long unk08 = (long long)self->count;
    void** i = (void**)self->entries + (unk08 - 1);
    for (; unk08; --unk08) {
        Struct_141187470_v3* object = (Struct_141187470_v3*)*i;
        if (object && _InterlockedExchangeAdd((volatile long*)&object->refCount, -1) == 1 && object)
            (*(void (**)(void*, int))(object->vtbl))(object, 1);
        i--;
    }
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    return ((long long (*)(void*, void*))obj->vtbl->Free)(obj, self->entries);
}
