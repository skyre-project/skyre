// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates node array, reinserts occupied nodes with collision relocation, frees )
// sub_1409c1410: cloned from sub_1414a9560 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409c1410 -- init-value table rehash/grow (scatter table of 0x20-byte nodes: 0x18 payload + next link @+0x18).
// table: +4 capacity, +8 free count, +0xC free-scan index, +0x10 sentinel link, +0x18 allocator, +0x20 nodes.
// Doubles the capacity (8 when empty), allocates and clears the new node array, then re-inserts every occupied old
// node (hash of its first qword via sub_140ce25f0) with the table's collision relocation, and frees the old array.
#include "types/_nested.h"

namespace {
// Struct_1409c1410_nodes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c1410_nodes {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1409c1410_nodes) == 0x20, "Struct_1409c1410_nodes layout");
}

extern "C" {
extern "C" void* ScrapHeap_Allocate(void* heap /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, unsigned long long /* src: GUESS (medium) */);  // 140cdf660
void ScrapHeap_Deallocate(void* heap /* src: GUESS (medium) */, void* p /* src: GUESS (medium) */);
void BSCRC32_CRC_8Bytes(unsigned* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */);
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

#include <intrin.h>
#include <string.h>
namespace {
// Crc_1409c1410: the hash of one 8-byte key
struct Crc_1409c1410 {
    explicit Crc_1409c1410(unsigned long long key) { BSCRC32_CRC_8Bytes(&hashValue, key); }
    unsigned hashValue;
};
struct Entry_1409c1410 {
    unsigned long long key;       // 00
    unsigned long long value0;    // 08
    unsigned long long value1;    // 10
    const Entry_1409c1410* next;  // 18
};
struct Table_1409c1410 {
    // a free entry, scanning down from the last one handed out
    Entry_1409c1410* GetNewEntry(Entry_1409c1410* table) {
        Entry_1409c1410* result = nullptr;
        const unsigned available = freeCount;
        if (available != 0) {
            const unsigned mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry_1409c1410* candidate = &table[lastFree];
                if (candidate->next == nullptr)
                    result = candidate;
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }
    void Grow();
    unsigned unk00;                   // 00
    unsigned capacity;                // 04
    unsigned freeCount;               // 08
    unsigned lastFree;                // 0C
    const Entry_1409c1410* sentinel;  // 10
    void* allocator;                  // 18
    Entry_1409c1410* entries;         // 20
};
__forceinline void Table_1409c1410::Grow() {
    const unsigned oldCap = capacity;
    Entry_1409c1410* oldEntries = entries;
    const unsigned newCap = oldCap != 0 ? (oldCap * 2) : 8u;

    Entry_1409c1410* newEntries = (Entry_1409c1410*)ScrapHeap_Allocate(allocator, (unsigned long long)newCap * sizeof(Entry_1409c1410), 8);
    entries = newEntries;
    capacity = newCap;
    freeCount = newCap;
    lastFree = newCap;
    if (newEntries != nullptr) {
        Entry_1409c1410* p = newEntries;
        for (unsigned i = newCap; i != 0; --i, ++p)
            p->next = nullptr;
    }

    if (oldEntries != nullptr) {
        Entry_1409c1410* cur = oldEntries;
        if (oldCap != 0) {
            unsigned count = oldCap;
            do {
                --count;
                if (cur->next != nullptr) {
                    const Crc_1409c1410 keyHash(cur->key);
                    Entry_1409c1410* table = entries;
                    if (table != nullptr) {
                        Entry_1409c1410* slot = &table[keyHash.hashValue & (capacity - 1)];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = sentinel;
                            --freeCount;
                        } else {
                            Entry_1409c1410* freeSlot = GetNewEntry(table);
                            const Crc_1409c1410 slotHash(slot->key);
                            Entry_1409c1410* other = &table[slotHash.hashValue & (capacity - 1)];
                            if (slot == other) {
                                memcpy_s(freeSlot, sizeof(Entry_1409c1410), cur, sizeof(Entry_1409c1410));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                while (other->next != slot)
                                    other = const_cast<Entry_1409c1410*>(other->next);
                                memcpy_s(freeSlot, sizeof(Entry_1409c1410), slot, sizeof(Entry_1409c1410));
                                other->next = freeSlot;
                                *slot = *cur;
                                slot->next = sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (count != 0);
        }
        ScrapHeap_Deallocate(allocator, oldEntries);
    }
}
}

// body: MUDCRAB (bsscript/Function_9c1410.cpp)
extern "C" void sub_1409c1410(clib::BSTScatterTableBody* tbl /* src: GUESS (medium) */) {
    ((Table_1409c1410*)tbl)->Grow();
}
