// name: ProcessPendingEntries  // src: GUESS (confidence: low) (loops a 32-byte-entry array, checks per-record threshold and pending count, then dispatches sub_1415)
// sub_1415cf770: iterate array of 32-byte entries, check/update per-entry record and dispatch sub_1415cffd0 when needed.
#include "types/MemoryManager.h"
#include "skd_ints.h"
struct MemoryManager;

namespace {
// Struct_1415cf770_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cf770_record {
    void* name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long nameCapacity;           // 18  src: GUESS (medium)
    unsigned long long itemsBegin;           // 20  src: GUESS (medium)
    unsigned long long itemsEnd;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    unsigned int categoryID;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    unsigned long long threshold;  // 58  src: GUESS (low)
    unsigned char _pad_60[0x4];
    unsigned int unk64;  // 64
};
static_assert(sizeof(Struct_1415cf770_record) == 0x68, "Struct_1415cf770_record layout");
}

namespace {
// Struct_1415cf770_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cf770_container {
    long long begin;                    // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cf770_container) == 0x10, "Struct_1415cf770_container layout");
}

namespace {
// Struct_1415cf770_entryKey: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cf770_entryKey {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cf770_entryKey) == 0x20, "Struct_1415cf770_entryKey layout");
}
extern "C" void* FindMarketplaceCategory(const char* p);  // 1415cfa00
extern "C" MemoryManager* sub_1415cfca0(void* p, bool x);
extern "C" void* RequestMarketplaceCategoryItems(int a, void* b, int c, unsigned int d);  // 1415cffd0

extern "C" void sub_1415cf770(void* unusedArg /* src: GUESS (low) */, long long*** ctxRef /* src: GUESS (medium) */, int skipFlag /* src: GUESS (low) */) {
    Struct_1415cf770_container* container;  // src: GUESS (medium)
    u64 entryIndex;  // src: GUESS (medium)
    unsigned long long byteOffset;  // src: GUESS (medium)
    unsigned long long threshold;  // src: GUESS (medium)
    unsigned long long pendingCount;  // src: GUESS (medium)
    unsigned long long entryCount;  // src: GUESS (medium)
    Struct_1415cf770_record* record;  // src: GUESS (medium)
    Struct_1415cf770_entryKey* entryKey;  // src: GUESS (medium)
    MemoryManager* target;  // src: GUESS (medium)
    unsigned int retryDelay;  // src: GUESS (medium)
    (void)unusedArg;
    if (skipFlag) return;
    container = (Struct_1415cf770_container*)**ctxRef;
    if (!container) return;
    if (((container->end - container->begin) >> 5) == 0) return;
    entryIndex = 0;
    byteOffset = 0;
    for (;;) {
        entryKey = (Struct_1415cf770_entryKey*)((char*)container->begin + byteOffset);
        // long inline key at +0x18 means the real key is stored behind a pointer
        if (entryKey->capacity >= 0x10)
            entryKey = (Struct_1415cf770_entryKey*)entryKey->next;
        if (FindMarketplaceCategory((const char*)entryKey))
            goto next_entry;  // src: GUESS (low)
        record = (Struct_1415cf770_record*)sub_1415cfca0(entryKey, 0);
        retryDelay = 0xA;
        if (((char*)record)[0x60])
            goto next_entry;  // src: GUESS (low)
        threshold = record->threshold;
        if (!threshold)
            goto dispatch;  // src: GUESS (low)
        // pending = (end - begin) / 8 entries still queued for this record
        pendingCount = (record->itemsEnd - record->itemsBegin) >> 3;
        if (pendingCount < threshold) {
            retryDelay = threshold - pendingCount;
            if (retryDelay > 0x96)
                retryDelay = 0x96;
            goto dispatch;  // src: GUESS (low)
        }
        ((char*)record)[0x60] = 1;
        goto next_entry;  // src: GUESS (low)
    dispatch:
        target = (MemoryManager*)record;
        if (record->nameCapacity >= 0x10)
            target = (MemoryManager*)record->name;
        RequestMarketplaceCategoryItems(record->categoryID, target, retryDelay, record->unk64);
    next_entry:
        entryCount = (container->end - container->begin) >> 5;
        if (++entryIndex >= entryCount)
            return;
        byteOffset += 0x20;
    }
}
