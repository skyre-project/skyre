// name: CopyScatterTable  // src: GUESS (confidence: medium) (copies the scatter table at src+8 into dst+8, sizes it to a power of two, reinserts occupied entries)
// sub_1408919f0: copy-construct the scatter table at dst+8 from the one at src+8 (callers sub_140890990,
// sub_140890ac0 (VCombatPathDestinationNone clones), sub_140891370). Capacity = the smallest power of two >= the
// source's used count (capacity - free; at most 31 doublings; 0 when empty); capacity/free/cursor = that, sentinel =
// &DAT_1420b9ea0, entries = MemoryManager alloc of 0x30 * capacity (null when empty) with every next (+0x28) cleared.
// Then every occupied source entry (next != 0) is inserted with sub_140891550(table, &entry.key, &entry.value).
// Returns dst. Written from the retail asm (gaps3, 2026-11-22); retail executed it in a recorded session (coverage).
#include "types/MemoryManager.h"
#include "types/_nested.h"

namespace {
// Struct_1408919f0_it_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408919f0_it_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408919f0_it_2) == 0x10, "Struct_1408919f0_it_2 layout");
}

namespace {
// Struct_1408919f0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408919f0_entries {
    unsigned char _pad_0[0x28];
    unsigned char next[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408919f0_entries) == 0x30, "Struct_1408919f0_entries layout");
}

namespace {
// Struct_1408919f0_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408919f0_it {
    unsigned char _pad_0[0x28];
    void* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408919f0_it) == 0x30, "Struct_1408919f0_it layout");
}

namespace {
// Struct_1408919f0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408919f0_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 0C  src: GUESS (medium)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408919f0_table) == 0x28, "Struct_1408919f0_table layout");
}
extern "C" char DAT_1420b9ea0[];
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char BSTScatterTable_Insert_91550(void* table, void* key, void* value, void* tableRef);  // 140891550

extern "C" char* sub_1408919f0(char* dst /* src: GUESS (high) */, clib::BSTScatterTable* src /* src: GUESS (high) */) {
    unsigned used = src->capacity - src->free;  // src: GUESS (medium) (used = capacity - free)
    Struct_1408919f0_table* table = (Struct_1408919f0_table*)(dst + 8);  // src: GUESS (medium) (scatter table embedded at dst+8)
    char* tableRef = (char*)table;  // src: GUESS (medium) (passed by address to the insert helper)
    unsigned cap;  // src: GUESS (medium) (power-of-two capacity)
    if (used) {
        cap = 1;
        int i = 0x1f;  // src: GUESS (low) (doubling counter, max 31)
        while (cap < used) {
            if (i-- == 0)
                break;
            cap += cap;
        }
    } else {
        cap = 0;
    }
    table->capacity = cap;
    table->freeCount = cap;
    table->lastFreeIndex = cap;
    table->sentinel = g_CombatBehaviorFindAttackLocation_Enter_data;  // empty-slot sentinel, not a real entry
    Struct_1408919f0_entries* entries;  // src: GUESS (medium) (new entry array, null when empty)
    if (used) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        entries = (Struct_1408919f0_entries*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30ull * cap, 0, 0);
    } else {
        entries = 0;
    }
    table->entries = entries;
    if (used && entries) {
        unsigned n = table->capacity;  // src: GUESS (low) (remaining slot count to clear)
        if (n) {
            char* p = (char*)&entries->next;  // src: GUESS (low) (cursor over next fields)
            do {
                *(void**)p = 0;
                p += 0x30;
            } while (--n);
        }
    }
    Struct_1408919f0_it* it = 0;  // src: GUESS (medium) (iterator over occupied source entries)
    char* end = 0;  // src: GUESS (medium) (one past the last source entry)
    char* srcEntries = (char*)src->entries;  // src: GUESS (medium) (source entry array)
    if (srcEntries) {
        char* last = srcEntries + 0x30ull * src->capacity;  // src: GUESS (medium) (end bound for the scan)
        it = (Struct_1408919f0_it*)srcEntries;
        while ((char*)it < last && !it->next)  // skip empty source slots (next == 0)
            ++it;
        end = srcEntries + 0x30ull * src->capacity;
        while ((char*)it != end) {
            BSTScatterTable_Insert_91550(table, it, ((Struct_1408919f0_it_2*)it)->unk08, &tableRef);
            do {
                ++it;
            } while ((char*)it < last && !it->next);
        }
    }
    return dst;
}
