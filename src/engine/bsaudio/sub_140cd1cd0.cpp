// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on chained hash map, calls Grow when full, free-cursor scan)
// sub_140cd1cd0 -- insert-or-assign into a chained hash map {+4 capacity, +8 freeCount, +0xc free cursor, +0x10 sentinel,
// +0x20 entries}; entry (0x18 bytes) = {u32 key; u64 value @+8; entry* next @+0x10 (0 = slot free)}. Hash via
// sub_140ce2570(&h, key). Existing key: overwrite the value. Otherwise take a free slot (scanning the cursor backwards,
// growing through sub_140cd3a50 when the table is full or unallocated), handling the colliding-head relocation case.
#include <xmmintrin.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_d3a50(void* self);  // 140cd3a50

namespace {
struct Entry {
    unsigned key;
    unsigned pad;
    unsigned long long value;
    Entry* next;
};
struct Map {
    unsigned pad0;
    unsigned cap;
    unsigned freeCount;
    unsigned freeIdx;
    Entry* sentinel;
    char pad18[8];
    Entry* entries;
};
}

extern "C" bool sub_140cd1cd0(Map* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    unsigned h;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_4Bytes(&h, *key);
    for (;;) {
        Entry* base;  // src: GUESS (medium) bucket array
        for (;;) {
            base = self->entries;
            if (base) break;
        grow:
            BSTScatterTable_Grow_d3a50(self);
        }
        unsigned mask = self->cap - 1;  // src: GUESS (medium) bucket index mask
        Entry* slot = &base[(unsigned long long)h & mask];  // src: GUESS (medium) home bucket
        if (slot->next) {
            Entry* p = slot;  // src: GUESS (medium) chain walker
            do {
                if (p->key == *key) {
                    p->value = *value;
                    return true;
                }
                p = p->next;
            } while (p != self->sentinel);
            unsigned fc = self->freeCount;  // src: GUESS (medium) free slot count
            Entry* freeE = 0;  // src: GUESS (medium) free slot found by cursor scan
            if (!fc) {
                goto grow;
            }
            unsigned idx = self->freeIdx;  // src: GUESS (medium) free cursor
            Entry* c;  // src: GUESS (medium) scan candidate
            do {
                idx = mask & (idx - 1);
                self->freeIdx = idx;
                c = &base[idx];
                if (c->next) c = freeE;
                freeE = c;
            } while (!c);
            self->freeCount = fc - 1;
            unsigned h2;  // src: GUESS (medium) hash of colliding head key
            BSCRC32_CRC_4Bytes(&h2, slot->key);
            Entry* head = &base[h2 & (self->cap - 1)];  // src: GUESS (medium) home bucket of colliding entry
            if (slot == head) {
                Entry* nx = slot->next;  // src: GUESS (medium) saved chain link
                freeE->key = *key;
                freeE->value = *value;
                freeE->next = nx;
                slot->next = freeE;
            } else {
                Entry* prev = head;  // src: GUESS (medium) predecessor of slot in its chain
                for (Entry* i = head->next; i != slot; i = i->next) prev = i;  // src: GUESS (low) chain iterator
                *(__m128*)freeE = *(__m128*)slot;
                freeE->next = slot->next;
                prev->next = freeE;
                Entry* sent = self->sentinel;  // src: GUESS (medium) sentinel
                slot->key = *key;
                slot->value = *value;
                slot->next = sent;
            }
            return true;
        } else {
            Entry* sent = self->sentinel;  // src: GUESS (medium) sentinel
            slot->key = *key;
            slot->value = *value;
            slot->next = sent;
            --self->freeCount;
            return true;
        }
    }
}
