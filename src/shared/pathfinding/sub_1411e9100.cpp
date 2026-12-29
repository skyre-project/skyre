// name: BSTScatterTable::Insert  // src: GUESS (confidence: high) (hash-bucket insert with chained collision handling, free-slot search, grow-on-full, and key-update p)
// BSTScatterTable<uint16_t, uint32_t>::Insert
#include "types/_nested.h"
#include <stdint.h>
#include <intrin.h>

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSScatterTable_Grow_e9c30(void* table);  // 1411e9c30

namespace {
struct Entry {
    uint16_t key;
    uint16_t pad;
    uint32_t val;
    Entry* next;
};
}

extern "C" bool sub_1411e9100(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, const uint16_t* key /* src: GUESS (medium) */, const uint32_t* value /* src: GUESS (medium) */) {
    unsigned hashLo;  // src: GUESS (medium)
    unsigned hashAlt;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hashLo, *key);
    unsigned hash = hashLo;

    Entry* table;  // src: GUESS (medium)
    for (;;) {
        table = (Entry*)self->entries;
        if (table)
            break;
    grow_table:
        BSScatterTable_Grow_e9c30(self);
    }

    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
    Entry* slot = &table[hash & mask];  // src: GUESS (medium)
    if (slot->next != nullptr) {
        Entry* cur = slot;  // src: GUESS (medium)
        do {
            if (cur->key == *key) {
                cur->val = *value;
                return true;
            }
            cur = cur->next;
        } while (cur != (Entry*)self->sentinel);

        unsigned freeCount = self->free;  // src: GUESS (medium)
        Entry* freeSlot = nullptr;  // src: GUESS (medium)
        if (freeCount != 0) {
            unsigned searchIdx = self->good;  // src: GUESS (medium)
            do {
                unsigned nextIdx = (searchIdx - 1) & mask;  // src: GUESS (medium)
                Entry* cand = &table[nextIdx];  // src: GUESS (medium)
                searchIdx = nextIdx;
                self->good = searchIdx;
                if (cand->next != nullptr)
                    cand = freeSlot;
                freeSlot = cand;
            } while (freeSlot == nullptr);
            self->free = freeCount - 1;
        }
        if (freeSlot == nullptr)
            goto grow_table;

        // Re-hash the colliding entry to find its home bucket.
        BSCRC32_CRC_4Bytes(&hashAlt, slot->key);
        Entry* head = &table[hashAlt & (self->capacity - 1)];  // src: GUESS (medium)
        if (slot == head) {
            Entry* next = slot->next;  // src: GUESS (medium)
            freeSlot->key = *key;
            freeSlot->val = *value;
            freeSlot->next = next;
            slot->next = freeSlot;
        } else {
            for (Entry* i = head->next; i != slot; i = i->next)  // src: GUESS (medium)
                head = i;
            *(__m128i*)freeSlot = _mm_loadu_si128((const __m128i*)slot);
            head->next = freeSlot;
            Entry* sentinel = (Entry*)self->sentinel;  // src: GUESS (medium)
            slot->key = *key;
            slot->val = *value;
            slot->next = sentinel;
        }
    } else {
        Entry* sentinel = (Entry*)self->sentinel;  // src: GUESS (medium)
        slot->key = *key;
        slot->val = *value;
        slot->next = sentinel;
        --self->free;
    }
    return true;
}
