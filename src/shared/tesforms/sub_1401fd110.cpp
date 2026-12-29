// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on u32 key with chained sentinel buckets; grows via sub_1401fe650 when full)
// sub_1401fd110: BSTScatterTable<u32 key, 16-byte value>::insert-or-assign (32-byte entries, chained through a
// sentinel). Returns true always. Grows (sub_1401fe650) when there are no buckets or no free slot left.
// Reconstructed from the retail binary (0x1401fd110, 384 bytes).
#include <stdint.h>
#include <string.h>

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570

namespace {

struct Entry {
    unsigned key;
    unsigned pad;
    unsigned char val[16];
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;                      // +0x04
    uint32_t freeCount;                 // +0x08
    uint32_t freeOffset;                // +0x0c
    Entry* sentinel;                    // +0x10
    uint64_t pad18;
    Entry* entries;  // +0x20
};

}  // namespace

extern "C" void BSTScatterTable_Grow_fe650(Table* self);  // 1401fe650

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1401fd110(Table* self /* src: GUESS (high) */, const unsigned* key /* src: GUESS (high) */, const unsigned char* value /* src: GUESS (medium) */) {
    unsigned h;  // src: GUESS (medium) (hash of key from CRC32Calculator::Hash32)
    BSCRC32_CRC_4Bytes(&h, *key);
    for (;;) {
        Entry* entries = self->entries;
        if (entries) {
            uint32_t mask = self->size - 1;  // src: GUESS (medium) (bucket index mask, size is power of two)
            Entry* e = &entries[mask & (uint64_t)h];  // src: GUESS (medium) (home bucket)
            if (!e->next) {
                // empty home bucket
                e->key = *key;
                e->next = self->sentinel;
                memcpy(e->val, value, 16);
                --self->freeCount;
                return true;
            }
            Entry* p = e;  // src: GUESS (low) (chain walker)
            do {
                if (p->key == *key) {
                    memcpy(p->val, value, 16);
                    return true;
                }
                p = p->next;
            } while (p != self->sentinel);

            uint32_t freeCount = self->freeCount;
            if (freeCount) {
                Entry* f;  // src: GUESS (medium) (free slot)
                uint32_t idx = self->freeOffset;  // src: GUESS (medium) (free-slot scan cursor)
                do {
                    idx = (idx - 1) & mask;
                    f = &entries[idx];
                    self->freeOffset = idx;
                    if (f->next) f = nullptr;
                } while (!f);
                self->freeCount = freeCount - 1;

                unsigned altHash;  // src: GUESS (medium) (hash of occupant's key)
                BSCRC32_CRC_4Bytes(&altHash, e->key);
                Entry* home = &entries[(self->size - 1) & (uint64_t)altHash];  // src: GUESS (medium) (occupant's home bucket)
                if (e == home) {
                    // occupant belongs here: chain the new entry after it
                    Entry* n = e->next;  // src: GUESS (low)
                    f->key = *key;
                    memcpy(f->val, value, 16);
                    f->next = n;
                    e->next = f;
                } else {
                    // occupant is a foreign chain member: move it to the free slot, take its bucket
                    Entry* prev = home;  // src: GUESS (medium) (predecessor of e in its chain)
                    for (Entry* q = home->next; q != e; q = q->next)  // src: GUESS (low)
                        prev = q;
                    memcpy(f, e, sizeof(Entry));
                    prev->next = f;
                    Entry* s = self->sentinel;  // src: GUESS (low)
                    e->key = *key;
                    memcpy(e->val, value, 16);
                    e->next = s;
                }
                return true;
            }
        }
        BSTScatterTable_Grow_fe650(self);
    }
}
