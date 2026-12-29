// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reinserts nodes from old bucket array into new scatter table)
// sub_1404f3bd0: rehash of a fixed-storage chained scatter table: the table object embeds its bucket array at +0x18
// (0x18-byte nodes {u64 key; u64 value; Node* next}, next == 0 marks an empty bucket). Resets capacity (doubled, or 32 when it was 0),
// free count and free cursor, clears the embedded buckets and re-inserts every live node of the previous bucket array
// (u32 keys; same collision handling as the insert routine). Layout: +4 capacity, +8 free count, +0xC free cursor, +0x10 end sentinel,
// +0x318 bucket array pointer.
#include <stdint.h>

typedef unsigned long long u64;

struct Node {
    unsigned key;
    u64 value;
    Node* next;
};

struct Table {
    char pad0[4];
    unsigned capacity;
    unsigned freeCount;
    unsigned freeCursor;
    Node* sentinel;
    Node inlineBuckets[1];  // +0x18, really capacity-many
    char pad1[0x318 - 0x18 - sizeof(Node)];
    Node* buckets;
};

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1404f3bd0(Table* self /* src: GUESS (high) */) {
    unsigned oldCap = self->capacity;  // src: GUESS (medium)
    Node* old = self->buckets;  // src: GUESS (medium)
    u64 result = 2 * oldCap;  // src: GUESS (low)
    if (!oldCap)
        result = 0x20;
    unsigned cap = (unsigned)result;  // src: GUESS (medium)
    self->capacity = cap;
    Node* fresh = self->inlineBuckets;  // src: GUESS (medium)
    self->freeCount = cap;
    self->buckets = fresh;
    self->freeCursor = cap;
    if (fresh && cap) {
        Node* p = fresh;  // src: GUESS (low)
        unsigned n = cap;  // src: GUESS (low)
        do {
            p->next = 0;
            ++p;
            result = --n;
        } while (n);
    }
    if (old && oldCap) {
        do {
            --oldCap;
            if (old->next) {
                unsigned h;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&h, old->key);
                Node* buckets = self->buckets;  // src: GUESS (medium)
                if (buckets) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                    Node* home = &buckets[h & mask];  // src: GUESS (medium)
                    if (!home->next) {
                        *home = *old;
                        result = (u64)self->sentinel;
                        home->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        unsigned free = self->freeCount;  // src: GUESS (low)
                        Node* slot = 0;  // src: GUESS (medium)
                        if (free) {
                            unsigned idx = self->freeCursor;  // src: GUESS (low)
                            do {
                                idx = mask & (idx - 1);
                                self->freeCursor = idx;
                                Node* c = &buckets[idx];  // src: GUESS (low)
                                if (c->next)
                                    c = slot;
                                slot = c;
                            } while (!slot);
                            self->freeCount = free - 1;
                        }
                        unsigned slotHash;  // src: GUESS (low)
                        BSCRC32_CRC_4Bytes(&slotHash, home->key);
                        Node* main = &buckets[slotHash & (self->capacity - 1)];  // src: GUESS (medium)
                        if (home == main) {
                            if (slot) {
                                *slot = *old;
                                result = (u64)home->next;
                                slot->next = home->next;
                                home->next = slot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                result = (u64)home->next;
                                home->next = 0;
                            }
                        } else {
                            Node* prev = main;  // src: GUESS (low)
                            for (Node* i = main->next; i != home; i = i->next)  // src: GUESS (low)
                                prev = i;
                            if (slot) {
                                *slot = *home;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = slot;
                            *home = *old;
                            result = (u64)self->sentinel;
                            home->next = self->sentinel;
                        }
                    }
                }
            }
            ++old;
        } while (oldCap);
    }
    return (long long)result;
}
