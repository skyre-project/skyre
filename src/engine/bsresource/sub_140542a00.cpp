#include "skd_ints.h"
#include "types/_nested.h"
#include <string.h>
struct ScrapHeap;
// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles entry array min 8, reallocates via allocator, re-inserts live entries with collision relocat)
// sub_140542a00 -- BSTScatterTable<K(8),V(8)> (external allocator @+0x18) grow/rehash: double (or 8) the entry array (24-byte entries, next ptr @+0x10) and re-insert
// every live entry with chained collision resolution (move colliding foreign entry to a free slot).
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap*, unsigned long long, unsigned long long);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*);  // 140cdfc60
namespace {
struct ScatterEntry64 {
    unsigned long long key;
    unsigned long long value;
    ScatterEntry64* next;
};
// The next empty slot, searching down from the free cursor.
__forceinline ScatterEntry64* TakeFreeEntry64(clib::BSTScatterTableBody* table, ScatterEntry64* entries) {
    ScatterEntry64* found = 0;
    const unsigned int freeCount = table->free;
    if (freeCount) {
        const unsigned int mask = table->capacity - 1;
        do {
            table->good = (table->good - 1) & mask;
            ScatterEntry64* candidate = &entries[table->good];
            if (!candidate->next)
                found = candidate;
        } while (!found);
        table->free = freeCount - 1;
    }
    return found;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_542a00.cpp)
extern "C" void sub_140542a00(clib::BSTScatterTableBody* table) {
    ScrapHeap* const* heap = (ScrapHeap* const*)&table->allocPad;
    unsigned int oldSize = table->capacity;
    ScatterEntry64* oldEntries = (ScatterEntry64*)table->entries;
    const unsigned int newSize = oldSize ? (oldSize * 2) : 8;
    ScatterEntry64* newEntries = (ScatterEntry64*)ScrapHeap_Allocate(*heap, sizeof(ScatterEntry64) * newSize, 8);
    table->entries = newEntries;
    table->capacity = newSize;
    table->free = newSize;
    table->good = newSize;
    if (newEntries) {
        ScatterEntry64* init = newEntries;
        for (unsigned int i = newSize; i != 0; --i) {
            init->next = 0;
            ++init;
        }
    }
    if (oldEntries) {
        ScatterEntry64* entry = oldEntries;
        while (oldSize--) {
            if (entry->next) {
                unsigned int hash;
                BSCRC32_CRC_8Bytes(&hash, entry->key);
                ScatterEntry64* entries = (ScatterEntry64*)table->entries;
                if (entries) {
                    ScatterEntry64* dest = &entries[hash & (table->capacity - 1)];
                    if (!dest->next) {
                        memcpy_s(dest, sizeof(ScatterEntry64), entry, sizeof(ScatterEntry64));
                        dest->next = (ScatterEntry64*)table->sentinel;
                        --table->free;
                    } else {
                        ScatterEntry64* added = TakeFreeEntry64(table, entries);
                        unsigned int destHash;
                        BSCRC32_CRC_8Bytes(&destHash, dest->key);
                        ScatterEntry64* home = &entries[destHash & (table->capacity - 1)];
                        if (dest == home) {
                            memcpy_s(added, sizeof(ScatterEntry64), entry, sizeof(ScatterEntry64));
                            added->next = dest->next;
                            dest->next = added;
                        } else {
                            ScatterEntry64* prev = home;
                            while (prev->next != dest)
                                prev = prev->next;
                            memcpy_s(added, sizeof(ScatterEntry64), dest, sizeof(ScatterEntry64));
                            prev->next = added;
                            memcpy_s(dest, sizeof(ScatterEntry64), entry, sizeof(ScatterEntry64));
                            dest->next = (ScatterEntry64*)table->sentinel;
                        }
                    }
                }
            }
            ++entry;
        }
        ScrapHeap_Deallocate(*heap, oldEntries);
    }
}
