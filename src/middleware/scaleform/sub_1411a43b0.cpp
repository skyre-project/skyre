// name: CacheNode_Create  // src: GUESS (confidence: low) (allocates a cache node, links it and stores type, handle and renderer)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411a43b0_a6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a43b0_a6 {
    void* texture;                        // 00  src: GUESS (low)
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1411a43b0_a6) == 0x10, "Struct_1411a43b0_a6 layout");
}

namespace {
// Struct_1411a43b0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a43b0_v12 {
    void* next;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
    void* cacheEntry;                        // 10  src: GUESS (medium)
    void* texKey;                        // 18  src: GUESS (low)
    int texFlags;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1411a43b0_v12) == 0x28, "Struct_1411a43b0_v12 layout");
}

namespace {
// Struct_1411a43b0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a43b0_v9 {
    void* texture;                        // 00  src: GUESS (low)
    void* listNode;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a43b0_v9) == 0x10, "Struct_1411a43b0_v9 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* sub_1411a43b0(Struct_1411a43b0_v12* object /* src: GUESS (low) */, void* cachedTexture /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, void* texKey /* src: GUESS (low) */, int texFlags /* src: GUESS (low) */, Struct_1411a43b0_a6* cacheSlot /* src: GUESS (low) */) {
    Struct_1411a43b0_v9* unk00;
    void* oldTexture;
    Struct_1411a43b0_v12* unk08;
    if (cachedTexture && (unk00 = (Struct_1411a43b0_v9*)cacheSlot->texture, cachedTexture == *(void**)cacheSlot->texture)) {
        if (unk00)
            return unk00;
    } else {
        unk00 = (Struct_1411a43b0_v9*)cacheSlot->texture;
    }
    oldTexture = unk00->texture;
    if (unk00->texture != cachedTexture) {
        if (oldTexture)
            (*(void (**)(void*, void**))(*(char**)oldTexture + 0xE8))(oldTexture, (void**)unk00);
        unk00->texture = 0;
        unk00->listNode = 0;
    }
    *(void**)cacheSlot->texture = cachedTexture;
    unk00 = (Struct_1411a43b0_v9*)cacheSlot->texture;
    cacheSlot->unk08 = 0;
    if (!unk00)
        return 0;
    unk08 = (Struct_1411a43b0_v12*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x28, 0);
    if (unk08) {
        unk08->prev = object->prev;
        unk08->next = object;
        *(void**)object->prev = unk08;
        object->prev = unk08;
        unk08->texKey = texKey;
        unk08->texFlags = texFlags;
        unk08->cacheEntry = unk00;
    }
    unk00->listNode = unk08;
    return unk00;
}
