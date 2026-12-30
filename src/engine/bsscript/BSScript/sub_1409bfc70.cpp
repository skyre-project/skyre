// name: BSTScatterTable::Initialize  // src: GUESS (confidence: medium) (sizes a power-of-two bucket table from entryCount, sets allocator vtable and ScrapHeap, zeroes chain)
// sub_1409bfc70: constructs the hash map at a1+8 sized for `a2` entries (capacity rounded up to a
// power of two, max 2^31): fields +0xc/+0x10/+0x14 = capacity, +0x18 = allocator-functor vtable
// (DAT_1420bca24), +0x20 = the MemoryManager's default ScrapHeap, +0x28 = bucket array of
// 0x20-byte nodes (zeroing the chain pointer at +0x18 of each).  Returns a1.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409bfc70_buckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bfc70_buckets {
    unsigned char _pad_0[0x18];
    unsigned char next[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bfc70_buckets) == 0x20, "Struct_1409bfc70_buckets layout");
}

namespace {
// Struct_1409bfc70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409bfc70_self {
    unsigned char _pad_0[0x8];
    unsigned char hashMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bfc70_self) == 0x10, "Struct_1409bfc70_self layout");
}

namespace {
// Struct_1409bfc70_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bfc70_map {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x10];
    void* defaultHeap;                        // 18  src: GUESS (low)
    char* buckets;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409bfc70_map) == 0x28, "Struct_1409bfc70_map layout");
}
typedef unsigned long long u64;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420bca24[];

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" char* sub_1409bfc70(clib::BSTScatterTable* self /* src: GUESS (medium) */, unsigned int entryCount /* src: GUESS (medium) */) {
    Struct_1409bfc70_map* map = (Struct_1409bfc70_map*)((Struct_1409bfc70_self*)self)->hashMap;  // embedded hash map at +8 of the owner (src: GUESS (low))
    unsigned int capacity;  // src: GUESS (medium)
    if (entryCount) {
        capacity = 1;
        int shift = 0x1f;  // src: GUESS (low)
        for (; capacity < entryCount; capacity *= 2) {
            if (!shift--)
                break;
        }
    } else {
        capacity = 0;
    }
    self->capacity = capacity;
    self->sentinel = g_ObjectBindPolicy_DispatchEvent_data;
    self->free = capacity;
    self->good = capacity;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* defaultHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
    map->defaultHeap = defaultHeap;
    Struct_1409bfc70_buckets* buckets;  // src: GUESS (medium)
    if (entryCount)
        buckets = (Struct_1409bfc70_buckets*)defaultHeap->Allocate(0x20ULL * map->count, 8);  // src: GUESS (low)
    else
        buckets = 0;
    map->buckets = (char*)buckets;
    if (entryCount) {
        if (buckets) {
            int count = map->count;  // src: GUESS (medium)
            if (count) {
                char* node = (char*)&buckets->next;  // src: GUESS (medium)
                do {
                    *(u64*)node = 0;
                    node += 0x20;
                    --count;
                } while (count);
            }
        }
    }
    return ((char*)self);  // src: GUESS (low)
}
