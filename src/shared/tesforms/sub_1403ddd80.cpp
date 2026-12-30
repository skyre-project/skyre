// name: BSTScatterTable::Init  // src: GUESS (confidence: medium) (power-of-two capacity, heap-allocated zeroed 16-byte slot array, table header fields set)
// sub_1403ddd80: init table header (pow2 capacity, lazy-init heap, alloc+zero 16-byte slots)
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403ddd80_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ddd80_table {
    unsigned char _pad_0[0x8];
    unsigned char allocator[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ddd80_table) == 0x10, "Struct_1403ddd80_table layout");
}

namespace {
// Struct_1403ddd80_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ddd80_inner {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* heap;                        // 18  src: GUESS (low)
    void* slots;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403ddd80_inner) == 0x28, "Struct_1403ddd80_inner layout");
}
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_142079388[];

extern "C" char* sub_1403ddd80(clib::BSTScatterTable* table /* src: GUESS (medium) */, unsigned int requested /* src: GUESS (medium) */) {
    Struct_1403ddd80_inner* inner = (Struct_1403ddd80_inner*)((Struct_1403ddd80_table*)table)->allocator;  // src: GUESS (low) sub-header at +8
    unsigned int capacity;  // src: GUESS (medium) power-of-two capacity
    if (requested) {
        capacity = 1;
        int guard = 0x1f;  // src: GUESS (low) bounds the doubling loop
        while (capacity < requested) {
            if (!guard--)
                break;
            capacity *= 2;
        }
    } else {
        capacity = 0;
    }
    table->capacity = capacity;
    table->sentinel = g_BGSDynamicPersistenceManager_PromoteReferences_data;
    table->free = capacity;
    table->good = capacity;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (high) return type of sub_140cdd7e0
    inner->heap = heap;
    unsigned long long* slots;  // src: GUESS (medium) allocated slot array
    if (requested)
        slots = heap->Allocate(16ULL * inner->capacity, 8);
    else
        slots = 0;
    inner->slots = slots;
    if (requested) {
        if (slots) {
            unsigned int n = inner->capacity;
            if (n) {
                unsigned long long* cursor = slots + 1;  // src: GUESS (low) walks the 16-byte slots
                do {
                    *cursor = 0;
                    cursor += 2;
                    --n;
                } while (n);
            }
        }
    }
    return ((char*)table);  // src: GUESS (low)
}
