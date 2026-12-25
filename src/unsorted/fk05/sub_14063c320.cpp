// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes the 12-byte key, scans the bucket chain for a duplicate, takes a free slot from the table, an)
// sub_14063c320: BSTScatterTable<12-byte key>::insert
#include <stdint.h>

extern "C" unsigned int BSCRC32_GenerateCRC_e2510(void* out, const char* data, unsigned int len);  // 140ce2510
extern "C" void BSTScatterTable_Resize_3def0(void* table);  // 14063def0

namespace {

struct Key12 {
    uint32_t a;
    uint32_t b;
    uint32_t c;
};

struct Entry {
    Key12 value;
    uint32_t pad;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

extern "C" bool sub_14063c320(ScatterTable* self, const Key12* val) {
    unsigned int hash1;
    BSCRC32_GenerateCRC_e2510(&hash1, reinterpret_cast<const char*>(val), 0xCu);
    unsigned int h = hash1;

    for (;;) {
        Entry* table = self->entries;
        if (table) {
            uint32_t mask = self->capacity - 1;
            Entry* slot = &table[h & mask];
            if (slot->next != nullptr) {
                uint32_t vc = val->c;
                Entry* cur = slot;
                for (;;) {
                    if (cur->value.c == vc &&
                        ((static_cast<uint64_t>(cur->value.b) << 32) | cur->value.a) ==
                            ((static_cast<uint64_t>(val->b) << 32) | val->a)) {
                        return true;
                    }
                    cur = cur->next;
                    if (cur == self->sentinel) {
                        break;
                    }
                }

                uint32_t freeCnt = self->freeCount;
                Entry* freeSlot = nullptr;
                if (freeCnt != 0) {
                    uint32_t idx = self->lastFree;
                    do {
                        idx = (idx - 1) & mask;
                        self->lastFree = idx;
                        Entry* cand = &table[idx];
                        if (cand->next == nullptr) {
                            freeSlot = cand;
                        }
                    } while (!freeSlot);
                    self->freeCount = freeCnt - 1;
                }

                if (freeSlot) {
                    unsigned int hash2;
                    BSCRC32_GenerateCRC_e2510(&hash2, reinterpret_cast<const char*>(&slot->value), 0xCu);
                    Entry* head = &table[hash2 & (self->capacity - 1)];
                    if (slot == head) {
                        Entry* oldNext = slot->next;
                        freeSlot->value = *val;
                        freeSlot->next = oldNext;
                        slot->next = freeSlot;
                    } else {
                        for (Entry* next = head->next; next != slot; next = next->next) {
                            head = next;
                        }
                        *freeSlot = *slot;
                        head->next = freeSlot;
                        Entry* sent = self->sentinel;
                        slot->value = *val;
                        slot->next = sent;
                    }
                    return true;
                }
            } else {
                Entry* sent = self->sentinel;
                slot->value = *val;
                slot->next = sent;
                --self->freeCount;
                return true;
            }
        }
        BSTScatterTable_Resize_3def0(self);
    }
}
