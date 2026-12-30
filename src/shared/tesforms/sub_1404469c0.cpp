// name: BSTScrapHashMap<BGSSkillPerkTreeNode *,bool>::BSTScrapHashMap  // src: GUESS (confidence: medium) (allocates at least 16 entries of 0x18 bytes from the thread's scrap heap; perk tree visitors construct it)
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct ScrapHeap;

namespace {
// Struct_1404469c0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404469c0_table {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404469c0_table) == 0x10, "Struct_1404469c0_table layout");
}

namespace {
// Struct_1404469c0_recordBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404469c0_recordBase {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x10];
    void* scrapHeap;                        // 18  src: GUESS (medium)
    void* entries;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404469c0_recordBase) == 0x28, "Struct_1404469c0_recordBase layout");
}

namespace {
// Struct_1404469c0_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404469c0_records {
    unsigned long long key;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404469c0_records) == 0x18, "Struct_1404469c0_records layout");
}

typedef unsigned long long u64;

extern "C" char DAT_1420b0ea0[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660

// Init a sized record table at table+8: pow2>=16 capacity, heap alloc of 24*n, zero first qword per record.
extern "C" char* sub_1404469c0(clib::BSTScatterTable* table /* src: GUESS (medium) */) {
    Struct_1404469c0_recordBase* recordBase = (Struct_1404469c0_recordBase*)((Struct_1404469c0_table*)table)->tableBody;  // src: GUESS (medium)
    unsigned int capacity = 1;  // src: GUESS (medium)
    int shiftsLeft = 0x1f;  // src: GUESS (low)
    do {
        if (!shiftsLeft--)
            break;
        capacity *= 2;
    } while (capacity < 0x10);
    table->capacity = capacity;
    table->free = capacity;
    table->good = capacity;
    table->sentinel = g_BSTScatterTable_Init_data;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    recordBase->scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
    Struct_1404469c0_records* records = (Struct_1404469c0_records*)ScrapHeap_Allocate((ScrapHeap*)recordBase->scrapHeap, 0x18ULL * recordBase->count, 8);  // src: GUESS (medium)
    recordBase->entries = &records->key;
    if (records) {
        int count = recordBase->count;  // src: GUESS (medium)
        if (count) {
            // zero the first qword of each 24-byte record
            char* cursor = (char*)&records->next;  // src: GUESS (medium)
            do {
                *(u64*)cursor = 0;
                cursor += 0x18;
                --count;
            } while (count);
        }
    }
    return ((char*)table);  // src: GUESS (low)
}
