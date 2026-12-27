// name: BSTScrapHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new bucket array via ScrapHeap, rehashes old nodes, frees old array)
// Rehash/grow a chained hash table (24-byte nodes, next ptr at +0x10); moves old nodes into new bucket array.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <string.h>
struct ScrapHeap;
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void BSCRC32_CRC_4Bytes(unsigned* hash, unsigned key);

namespace {
// One slot of the table: key, value, next slot of the chain (null = slot is free).
struct Entry {
    unsigned key;
    unsigned long long value;
    Entry* next;
};

struct KeyHash {
    unsigned value;
    __forceinline explicit KeyHash(const unsigned& key) { BSCRC32_CRC_4Bytes(&value, key); }
};

__forceinline Entry* GetFreeEntry(clib::BSTScatterTableBody* self, Entry* table) {
    Entry* result = nullptr;
    const unsigned available = self->free;
    if (available != 0) {
        const unsigned mask = self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            Entry* candidate = &table[self->good];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        self->free = available - 1;
    }
    return result;
}

}

// sub_1404df910: grows the table (8 entries when empty, else twice as many) and inserts the old entries again.
// body: MUDCRAB (bssystem/Function_4df910.cpp)
extern "C" void sub_1404df910(clib::BSTScatterTableBody* self) {
    unsigned oldSize = self->capacity;
    Entry* oldTable = (Entry*)self->entries;
    unsigned newSize = oldSize ? oldSize * 2 : 8;
    Entry* newTable = (Entry*)ScrapHeap_Allocate((ScrapHeap*)self->allocPad, sizeof(Entry) * (unsigned long long)newSize, 8);
    self->entries = (decltype(self->entries))newTable;
    self->capacity = newSize;
    self->free = newSize;
    self->good = newSize;
    if (newTable) {
        Entry* slot = newTable;
        for (unsigned i = newSize; i != 0; --i) {
            slot->next = nullptr;
            ++slot;
        }
    }
    if (oldTable) {
        Entry* old = oldTable;
        while (oldSize--) {
            if (old->next) {
                KeyHash keyHash(old->key);
                Entry* table = (Entry*)self->entries;
                if (table) {
                    Entry* dest = &table[keyHash.value & (self->capacity - 1)];
                    if (!dest->next) {
                        memcpy_s(dest, sizeof(Entry), old, sizeof(Entry));
                        dest->next = (Entry*)self->sentinel;
                        --self->free;
                    } else {
                        Entry* freeSlot = GetFreeEntry(self, table);
                        KeyHash destHash(dest->key);
                        Entry* home = &table[destHash.value & (self->capacity - 1)];
                        if (dest == home) {
                            memcpy_s(freeSlot, sizeof(Entry), old, sizeof(Entry));
                            freeSlot->next = dest->next;
                            dest->next = freeSlot;
                        } else {
                            Entry* prev = home;
                            while (prev->next != dest)
                                prev = prev->next;
                            memcpy_s(freeSlot, sizeof(Entry), dest, sizeof(Entry));
                            prev->next = freeSlot;
                            memcpy_s(dest, sizeof(Entry), old, sizeof(Entry));
                            dest->next = (Entry*)self->sentinel;
                        }
                    }
                }
            }
            ++old;
        }
        ScrapHeap_Deallocate((ScrapHeap*)self->allocPad, oldTable);
    }
}
