// name: GRendererNode_ReleaseList  // src: GUESS (confidence: medium) (takes every node off the renderer's list and tells it that the renderer is gone)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411a4a00_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a4a00_result {
    void* next;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
    void* cacheEntry;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a4a00_result) == 0x18, "Struct_1411a4a00_result layout");
}

namespace {
// Struct_1411a4a00_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a4a00_v3 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1411a4a00_v3) == 0x10, "Struct_1411a4a00_v3 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_1411a4a00(void** listHead /* src: GUESS (medium) */) {
    Struct_1411a4a00_result* result = (Struct_1411a4a00_result*)listHead[1];
    while ((void**)result != listHead) {
        Struct_1411a4a00_v3* unk10 = (Struct_1411a4a00_v3*)result->cacheEntry;
        unk10->unk00 = 0;
        unk10->unk08 = 0;
        ((void**)result->next)[1] = result->prev;
        ((void**)result->prev)[0] = result->next;
        result->next = 0;
        result->prev = 0;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, result);
        result = (Struct_1411a4a00_result*)listHead[1];
    }
    return (void**)result;
}
