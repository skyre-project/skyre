// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (updates existing key's value, else takes a free slot; grows via sub_14107baa0 when table is empty)
// sub_141079a70: BSTScatterTable<uint64_t, uint16_t> insert/update
#include <stdint.h>

namespace {

struct Entry {
    uint64_t key;
    uint16_t val;
    uint16_t pad[3];
    Entry* next;
};

}  // namespace

struct ScatterTable {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Grow_7baa0(ScatterTable* self);  // 14107baa0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141079a70(ScatterTable* self, const uint64_t* key, const uint16_t* val) {
    unsigned keyHash;
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    unsigned hash = keyHash;

    for (;;) {
        Entry* table = self->entries;
        if (table) {
            uint32_t mask = self->capacity - 1;
            Entry* slot = &table[hash & mask];
            if (slot->next != nullptr) {
                size_t k = *key;
                Entry* cur = slot;
                do {
                    if (cur->key == k) {
                        cur->val = *val;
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
                        self->lastFree = idx;
                        Entry* cand = &table[idx];
                        if (cand->next == nullptr)
                            freeEntry = cand;
                    } while (!freeEntry);
                    self->freeCount = freeCnt - 1;
                }

                if (freeEntry) {
                    unsigned occupantHash;
                    BSCRC32_CRC_8Bytes(&occupantHash, slot->key);
                    Entry* head = &table[occupantHash & (self->capacity - 1)];
                    if (slot == head) {
                        size_t keyCopy = *key;
                        Entry* next = slot->next;
                        freeEntry->key = keyCopy;
                        freeEntry->val = *val;
                        freeEntry->next = next;
                        slot->next = freeEntry;
                    } else {
                        for (Entry* i = head->next; i != slot; i = i->next)
                            head = i;
                        *freeEntry = *slot;
                        head->next = freeEntry;
                        uint64_t keyCopy = *key;
                        Entry* sent = self->sentinel;
                        slot->key = keyCopy;
                        slot->val = *val;
                        slot->next = sent;
                    }
                    return true;
                }
            } else {
                uint64_t k = *key;
                Entry* sent = self->sentinel;
                slot->key = k;
                slot->val = *val;
                slot->next = sent;
                --self->freeCount;
                return true;
            }
        }
        BSTScatterTable_Grow_7baa0(self);
    }
}
