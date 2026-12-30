// name: ScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, rehashes entries, frees old array via ScrapHeap; caller is InsertOrAssign)
// sub_140bdb040 -- hash-table grow/rehash (scatter table, 0xa8-byte entries, chain link at +0xa0).
// Doubles capacity (min 8), re-inserts every live entry using coalesced-chain collision handling, frees the old array.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_140bdb040_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdb040_newEntries {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bdb040_newEntries) == 0xA8, "Struct_140bdb040_newEntries layout");
}

namespace {
// Struct_140bdb040_clearPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdb040_clearPtr {
    unsigned char _pad_0[0xA8];
    unsigned long long unkA8;  // A8
};
static_assert(sizeof(Struct_140bdb040_clearPtr) == 0xB0, "Struct_140bdb040_clearPtr layout");
}

namespace {
// Struct_140bdb040_freeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdb040_freeSlot {
    unsigned char _pad_0[0xA0];
    unsigned long long unkA0;  // A0
};
static_assert(sizeof(Struct_140bdb040_freeSlot) == 0xA8, "Struct_140bdb040_freeSlot layout");
}

namespace {
// Struct_140bdb040_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdb040_slot {
    long long unk00;  // 00
    unsigned char _pad_8[0x98];
    unsigned long long unkA0;  // A0
};
static_assert(sizeof(Struct_140bdb040_slot) == 0xA8, "Struct_140bdb040_slot layout");
}
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap*, unsigned long long, unsigned long long);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
#include <string.h>
namespace {
// Crc_140bdb040: the hash of one 8-byte key
struct Crc_140bdb040 {
    explicit Crc_140bdb040(unsigned long long key) { BSCRC32_CRC_8Bytes(&hashValue, key); }
    unsigned hashValue;
};
struct Entry_140bdb040 {
    unsigned long long key;       // 00
    unsigned long long value[19];  // 08
    const Entry_140bdb040* next;   // A0
};
struct Table_140bdb040 {
    // a free entry, scanning down from the last one handed out
    Entry_140bdb040* GetNewEntry(Entry_140bdb040* table) {
        Entry_140bdb040* result = nullptr;
        const unsigned available = freeCount;
        if (available != 0) {
            const unsigned mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry_140bdb040* candidate = &table[lastFree];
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
    const Entry_140bdb040* sentinel;  // 10
    void* allocator;                  // 18
    Entry_140bdb040* entries;         // 20
};
__forceinline void Table_140bdb040::Grow() {
    const unsigned oldCap = capacity;
    Entry_140bdb040* oldEntries = entries;
    const unsigned newCap = oldCap != 0 ? (oldCap * 2) : 8u;

    Entry_140bdb040* newEntries = (Entry_140bdb040*)ScrapHeap_Allocate((ScrapHeap*)allocator, (unsigned long long)newCap * sizeof(Entry_140bdb040), 8);
    entries = newEntries;
    capacity = newCap;
    freeCount = newCap;
    lastFree = newCap;
    if (newEntries != nullptr) {
        Entry_140bdb040* p = newEntries;
        for (unsigned i = newCap; i != 0; --i, ++p)
            p->next = nullptr;
    }

    if (oldEntries != nullptr) {
        Entry_140bdb040* cur = oldEntries;
        if (oldCap != 0) {
            unsigned count = oldCap;
            do {
                --count;
                if (cur->next != nullptr) {
                    const Crc_140bdb040 keyHash(cur->key);
                    Entry_140bdb040* table = entries;
                    if (table != nullptr) {
                        Entry_140bdb040* slot = &table[keyHash.hashValue & (capacity - 1)];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = sentinel;
                            --freeCount;
                        } else {
                            Entry_140bdb040* freeSlot = GetNewEntry(table);
                            const Crc_140bdb040 slotHash(slot->key);
                            Entry_140bdb040* other = &table[slotHash.hashValue & (capacity - 1)];
                            if (slot == other) {
                                memcpy_s(freeSlot, sizeof(Entry_140bdb040), cur, sizeof(Entry_140bdb040));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                while (other->next != slot)
                                    other = const_cast<Entry_140bdb040*>(other->next);
                                memcpy_s(freeSlot, sizeof(Entry_140bdb040), slot, sizeof(Entry_140bdb040));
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
        ScrapHeap_Deallocate((ScrapHeap*)allocator, oldEntries);
    }
}
}

// body: MUDCRAB (bsscript/Function_bdb040.cpp)
extern "C" void sub_140bdb040(clib::BSTScatterTableBody* tbl /* src: GUESS (medium) */) {
    ((Table_140bdb040*)tbl)->Grow();
}
