// name: BSScrapHashTable::Init  // src: GUESS (confidence: medium) (sizes power-of-two buckets from requested count, allocates entries from ScrapHeap, zeroes per-entry )
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
struct ScrapHeap;

namespace {
// Struct_1414994a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414994a0_self {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414994a0_self) == 0x10, "Struct_1414994a0_self layout");
}

namespace {
// Struct_1414994a0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414994a0_entries {
    unsigned char _pad_0[0x20];
    unsigned long long next;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1414994a0_entries) == 0x28, "Struct_1414994a0_entries layout");
}

namespace {
// Struct_1414994a0_heap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414994a0_heap {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x10];
    void* scrapHeap;                        // 18  src: GUESS (medium)
    unsigned long long entries;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1414994a0_heap) == 0x28, "Struct_1414994a0_heap layout");
}
typedef unsigned long long u64;
extern "C" char DAT_1420bca20[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" char* sub_1414994a0(clib::BSTScatterTable* self /* src: GUESS (medium) */, unsigned int requestedCount /* src: GUESS (medium) */) {
    Struct_1414994a0_heap* heap = (Struct_1414994a0_heap*)((Struct_1414994a0_self*)self)->tableBody;  // src: GUESS (medium) sub-object at +8; holds a ScrapHeap* at its +0x18
    unsigned int bucketCount;  // src: GUESS (medium) power of two >= requestedCount
    if (requestedCount) {
        bucketCount = 1;
        for (int remaining = 0x1F; bucketCount < requestedCount; bucketCount *= 2) {
            if (!remaining--) break;
        }
    } else {
        bucketCount = 0;
    }
    self->capacity = bucketCount;
    self->sentinel = g_SkyrimScript_BuildPropertyCache_data;
    self->free = bucketCount;
    self->good = bucketCount;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    heap->scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    u64 entries;  // src: GUESS (medium) array of 0x28-byte records
    if (requestedCount)
        entries = (u64)ScrapHeap_Allocate((ScrapHeap*)heap->scrapHeap, 0x28ULL * heap->count, 8);
    else
        entries = 0;
    heap->entries = entries;
    if (requestedCount && entries) {
        int count = heap->count;  // src: GUESS (medium) record count
        if (count) {
            u64* cursor = &((Struct_1414994a0_entries*)entries)->next;  // src: GUESS (medium) walks each record's +0x20 field
            do {
                *cursor = 0;
                cursor += 5;
                --count;
            } while (count);
        }
    }
    return ((char*)self);  // src: GUESS (low)
}
