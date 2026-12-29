// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (updates existing key's value or allocates a free slot, resizes on full table)
// sub_1402d0380: BSTScatterTable<uint32_t, uint32_t> insert / assign
#include <stdint.h>

namespace {
struct Entry {
    uint32_t key;
    uint32_t value;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};
}  // namespace

extern "C" void BSTScatterTable_Resize_d5940(Table* self);  // 1402d5940
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1402d0380(Table* self, const uint32_t* key, const uint32_t* value) {
    unsigned keyHash;
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    unsigned hash = keyHash;

    for (;;) {
        Entry* table = self->entries;
        if (table) {
            uint32_t mask = self->capacity - 1;
            Entry* slot = &table[hash & mask];
            if (slot->next != nullptr) {
                uint32_t k = *key;
                Entry* cur = slot;
                do {
                    if (cur->key == k) {
                        cur->value = *value;
                        return true;
                    }
                    cur = cur->next;
                } while (cur != self->sentinel);

                uint32_t freeCnt = self->freeCount;
                Entry* freeEntry = nullptr;
                if (freeCnt != 0) {
                    uint32_t idx = self->lastFree;
                    do {
                        idx = (idx - 1) & mask;
                        Entry* cand = &table[idx];
                        self->lastFree = idx;
                        if (cand->next == nullptr) {
                            freeEntry = cand;
                        }
                    } while (!freeEntry);
                    self->freeCount = freeCnt - 1;
                }
                if (freeEntry != nullptr) {
                    unsigned occupantHash;
                    BSCRC32_CRC_4Bytes(&occupantHash, slot->key);
                    Entry* head = &table[occupantHash & (self->capacity - 1)];
                    if (slot == head) {
                        uint32_t nk = *key;
                        Entry* oldNext = slot->next;
                        freeEntry->key = nk;
                        freeEntry->value = *value;
                        freeEntry->next = oldNext;
                        slot->next = freeEntry;
                    } else {
                        for (Entry* next = head->next; next != slot; next = next->next) {
                            head = next;
                        }
                        *freeEntry = *slot;
                        head->next = freeEntry;
                        uint32_t nk = *key;
                        Entry* sent = self->sentinel;
                        slot->key = nk;
                        slot->value = *value;
                        slot->next = sent;
                    }
                    return true;
                }
            } else {
                uint32_t nk = *key;
                Entry* sent = self->sentinel;
                slot->key = nk;
                slot->value = *value;
                slot->next = sent;
                --self->freeCount;
                return true;
            }
        }
        BSTScatterTable_Resize_d5940(self);
    }
}
