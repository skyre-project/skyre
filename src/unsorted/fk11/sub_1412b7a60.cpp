// name: BSTScatterTable_InsertEntry  // src: GUESS (confidence: medium) (coalesced-chain insert into hashed entry array using a free slot and sentinel)
// sub_1412b7a60: BSTScatterTable entry insertion (24-byte entry, 32-bit key hash)
#include <stdint.h>
#include <string.h>

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* BSTScatterTable_GetFreeEntry_b77d0(void* table, void* entries);  // 1412b77d0

namespace {

struct Entry {
    uint32_t key;
    uint32_t pad4;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t padC;
    Entry* sentinel;
};

__forceinline void CopyEntry(Entry* dst, const Entry* src) {
    memcpy_s(dst, sizeof(Entry), src, sizeof(Entry));
}

}  // namespace

extern "C" bool sub_1412b7a60(Table* table, Entry* entries, uint32_t hash, const Entry* item) {
    if (!entries)
        return false;

    Entry* target = &entries[hash & (table->capacity - 1)];
    if (!target->next) {
        CopyEntry(target, item);
        target->next = table->sentinel;
        --table->freeCount;
        return true;
    }

    Entry* freeSlot = (Entry*)BSTScatterTable_GetFreeEntry_b77d0(table, entries);
    unsigned existingHash;
    BSCRC32_CRC_4Bytes(&existingHash, target->key);
    Entry* head = &entries[existingHash & (table->capacity - 1)];
    if (target == head) {
        CopyEntry(freeSlot, item);
        freeSlot->next = target->next;
        target->next = freeSlot;
        return true;
    }

    for (Entry* cur = head->next; cur != target; cur = cur->next)
        head = cur;

    CopyEntry(freeSlot, target);
    head->next = freeSlot;
    CopyEntry(target, item);
    target->next = table->sentinel;
    return true;
}
