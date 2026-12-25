// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity 16 if zero, clears buckets, re-inserts old nodes via hash and free-slot probing)
// sub_14098ebe0: rehash of a fixed-storage chained scatter table: the table object embeds its bucket array at +0x18
// (0x18-byte nodes {u64 key; u64 value; Node* next}, next == 0 marks an empty bucket). Resets capacity (doubled, or 16 when it was 0),
// free count and free cursor, clears the embedded buckets and re-inserts every live node of the previous bucket array
// (same collision handling as the insert routine). Layout: +4 capacity, +8 free count, +0xC free cursor, +0x10 end sentinel,
// +0x198 bucket array pointer.
#include <stdint.h>

typedef unsigned long long u64;

struct Node {
    u64 key;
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
    char pad1[0x198 - 0x18 - sizeof(Node)];
    Node* buckets;
};

// sub_140ce25f0 is CRC32Calculator::SizeOf64 (known name, comment only): computes the bucket hash of a key.
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, u64 key);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" long long sub_14098ebe0(Table* self) {
    unsigned oldCap = self->capacity;
    Node* old = self->buckets;
    u64 result = 2 * oldCap;
    if (!oldCap)
        result = 0x10;
    unsigned cap = (unsigned)result;
    self->capacity = cap;
    Node* fresh = self->inlineBuckets;  // src: GUESS (medium) new bucket array, the embedded one
    self->freeCount = cap;
    self->buckets = fresh;
    self->freeCursor = cap;
    if (fresh && cap) {
        Node* clearPtr = fresh;  // src: GUESS (high) walks the bucket array while clearing next
        unsigned clearLeft = cap;  // src: GUESS (high) countdown of buckets to clear
        do {
            clearPtr->next = 0;
            ++clearPtr;
            result = --clearLeft;
        } while (clearLeft);
    }
    if (old && oldCap) {
        do {
            --oldCap;
            if (old->next) {
                unsigned hash;  // src: GUESS (medium) bucket hash of the old key
                BSCRC32_CRC_8Bytes(&hash, old->key);
                Node* buckets = self->buckets;
                if (buckets) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (high) capacity is a power of two
                    Node* home = &buckets[hash & mask];  // src: GUESS (medium) home bucket of the key
                    if (!home->next) {
                        *home = *old;
                        result = (u64)self->sentinel;
                        home->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        unsigned freeLeft = self->freeCount;  // src: GUESS (medium) free slots remaining
                        Node* slot = 0;  // src: GUESS (medium) free bucket found for the displaced node
                        if (freeLeft) {
                            unsigned idx = self->freeCursor;  // src: GUESS (medium) probe index
                            do {
                                idx = mask & (idx - 1);
                                self->freeCursor = idx;
                                Node* candidate = &buckets[idx];  // src: GUESS (medium) probe candidate
                                if (candidate->next)
                                    candidate = slot;
                                slot = candidate;
                            } while (!slot);
                            self->freeCount = freeLeft - 1;
                        }
                        unsigned hash2;  // src: GUESS (medium) hash of the home occupant's key
                        BSCRC32_CRC_8Bytes(&hash2, home->key);
                        Node* mainBucket = &buckets[hash2 & (self->capacity - 1)];  // src: GUESS (medium) occupant's own home
                        if (home == mainBucket) {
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
                            Node* prev = mainBucket;  // src: GUESS (medium) predecessor of home in its chain
                            for (Node* walk = mainBucket->next; walk != home; walk = walk->next)  // src: GUESS (medium) chain walker
                                prev = walk;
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
