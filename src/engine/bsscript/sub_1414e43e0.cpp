// name: BSTScrapHashTable::Resize  // src: GUESS (confidence: medium) (grows capacity by doubling, reallocs via ScrapHeap, reinserts old entries with free-list chaining)
// Rebuilds/rehashes a 24-byte-entry hash table (key, value, next) into a freshly allocated bucket array.
#include "types/_nested.h"
#include <cstring>
struct ScrapHeap;
typedef unsigned long long u64;
// sub_140cdf660 = ScrapHeap::Allocate, sub_140cdfc60 = ScrapHeap::Deallocate, sub_140ce25f0 = CRC32Calculator::SizeOf64
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap /* src: GUESS (high) */, unsigned long long size /* src: GUESS (high) */, unsigned long long align /* src: GUESS (high) */);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap /* src: GUESS (high) */, void* p /* src: GUESS (high) */);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out /* src: GUESS (high) */, unsigned long long key /* src: GUESS (high) */);  // 140ce25f0


namespace {
// one bucket of the table: key, value and the link to the next entry of its chain
struct Entry_1414e43e0 {
    u64 key;
    u64 value;
    Entry_1414e43e0* next;
};

// hands out a free bucket by walking down from the last one given out; null when none is left
Entry_1414e43e0* GetNewEntry_1414e43e0(clib::BSTScatterTableBody* self, Entry_1414e43e0* table) {
    Entry_1414e43e0* entry = nullptr;
    unsigned freeCount = self->free;
    if (freeCount) {
        unsigned mask = self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            Entry_1414e43e0* candidate = &table[self->good];
            if (!candidate->next)
                entry = candidate;
        } while (!entry);
        self->free = freeCount - 1;
    }
    return entry;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_14e43e0.cpp)
extern "C" void sub_1414e43e0(clib::BSTScatterTableBody* self) {
    unsigned oldCap = self->capacity;  // src: GUESS (medium)
    Entry_1414e43e0* oldBuckets = (Entry_1414e43e0*)self->entries;  // src: GUESS (medium)
    unsigned newCap = oldCap ? oldCap * 2 : 8;  // src: GUESS (medium)
    u64* newBuckets = ScrapHeap_Allocate((ScrapHeap*)self->allocPad, sizeof(Entry_1414e43e0) * newCap, 8);  // src: GUESS (medium)
    self->entries = newBuckets;
    self->capacity = newCap;
    self->free = newCap;
    self->good = newCap;
    if (newBuckets) {
        // clear the next link of every new bucket
        Entry_1414e43e0* init = (Entry_1414e43e0*)newBuckets;
        for (unsigned i = newCap; i != 0; --i) {
            init->next = nullptr;
            ++init;
        }
    }
    if (oldBuckets) {
        Entry_1414e43e0* src = oldBuckets;  // src: GUESS (medium)
        while (oldCap--) {
            if (src->next) {
                unsigned srcHash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&srcHash, src->key);
                Entry_1414e43e0* buckets = (Entry_1414e43e0*)self->entries;  // src: GUESS (medium)
                if (buckets) {
                    Entry_1414e43e0* dst = &buckets[srcHash & (self->capacity - 1)];  // src: GUESS (medium)
                    if (!dst->next) {
                        memcpy_s(dst, sizeof(Entry_1414e43e0), src, sizeof(Entry_1414e43e0));
                        dst->next = (Entry_1414e43e0*)self->sentinel;
                        --self->free;
                    } else {
                        Entry_1414e43e0* fresh = GetNewEntry_1414e43e0(self, buckets);  // src: GUESS (low)
                        unsigned destHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&destHash, dst->key);
                        Entry_1414e43e0* home = &buckets[destHash & (self->capacity - 1)];  // src: GUESS (medium)
                        if (dst == home) {
                            // occupant already belongs in its home bucket: the new entry goes to the fresh slot, chained after it
                            memcpy_s(fresh, sizeof(Entry_1414e43e0), src, sizeof(Entry_1414e43e0));
                            fresh->next = dst->next;
                            dst->next = fresh;
                        } else {
                            // occupant is in a foreign chain: move it to the fresh slot and relink its predecessor
                            Entry_1414e43e0* prev = home;
                            while (prev->next != dst)
                                prev = prev->next;
                            memcpy_s(fresh, sizeof(Entry_1414e43e0), dst, sizeof(Entry_1414e43e0));
                            prev->next = fresh;
                            memcpy_s(dst, sizeof(Entry_1414e43e0), src, sizeof(Entry_1414e43e0));
                            dst->next = (Entry_1414e43e0*)self->sentinel;
                        }
                    }
                }
            }
            ++src;
        }
        ScrapHeap_Deallocate((ScrapHeap*)self->allocPad, oldBuckets);
    }
}
