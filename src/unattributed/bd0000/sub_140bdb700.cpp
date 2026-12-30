// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reinserts live entries with coalesced-chain handling, frees old array; called from)
// sub_140bdb700 -- hash-table grow/rehash (scatter table, 0x18-byte entries, chain link at +0x10).
// Doubles capacity (min 8), re-inserts every live entry using coalesced-chain collision handling, frees the old array.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_140bdb700_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdb700_newEntries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdb700_newEntries) == 0x18, "Struct_140bdb700_newEntries layout");
}

namespace {
// Struct_140bdb700_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdb700_cursor {
    unsigned char _pad_0[0x18];
    unsigned long long nextEntryLink;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140bdb700_cursor) == 0x20, "Struct_140bdb700_cursor layout");
}

namespace {
// Struct_140bdb700_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdb700_slot {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdb700_slot) == 0x18, "Struct_140bdb700_slot layout");
}
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap*, unsigned long long, unsigned long long);  // 140cdf660: ScrapHeap::Allocate
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*);  // 140cdfc60: ScrapHeap::Deallocate
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    char b[0x18];
};
}
#define NEXTOF(p) (*(unsigned long long*)((char*)(p) + 0x10))
extern "C" void sub_140bdb700(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCapacity = table->capacity;  // src: GUESS (medium)
    char* oldEntries = (char*)table->entries;  // src: GUESS (medium)
    unsigned long long newCap = (unsigned)(oldCapacity * 2);  // src: GUESS (medium)
    if (oldCapacity == 0) newCap = 8;  // minimum capacity
    int newCapacity = newCap;  // src: GUESS (medium)
    Struct_140bdb700_newEntries* newEntries = (Struct_140bdb700_newEntries*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, newCap * 0x18, 8);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newEntries != 0 && newCapacity != 0) {
        // clear the chain link of every new slot
        Struct_140bdb700_cursor* cursor = (Struct_140bdb700_cursor*)&newEntries->next;  // src: GUESS (medium)
        do {
            *(unsigned long long*)cursor = 0;
            cursor = (Struct_140bdb700_cursor*)&cursor->nextEntryLink;
            newCap = (unsigned)((int)newCap - 1);
        } while ((unsigned)newCap != 0);
    }
    if (oldEntries == 0) return;
    char* srcEntry = oldEntries;  // src: GUESS (medium)
    while (oldCapacity != 0) {
        oldCapacity = oldCapacity - 1;
        if (NEXTOF(srcEntry) != 0) {
            unsigned hash[2];  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(hash, *(long long*)srcEntry);
            char* entries = (char*)table->entries;  // src: GUESS (medium)
            if (entries != 0) {
                unsigned indexMask = table->capacity - 1u;  // src: GUESS (medium)
                Struct_140bdb700_slot* slot = (Struct_140bdb700_slot*)(entries + (unsigned long long)(indexMask & hash[0]) * 0x18);  // src: GUESS (medium)
                if (slot->next == 0) {
                    *(Ent*)slot = *(Ent*)srcEntry;
                    slot->next = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    // collision: take a free slot scanning down from the free index
                    char* freeSlot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned freeIdx = table->good;  // src: GUESS (medium)
                        char* prevFree = 0;  // src: GUESS (medium)
                        do {
                            freeIdx = (freeIdx - 1) & indexMask;
                            table->good = freeIdx;
                            freeSlot = entries + (unsigned long long)freeIdx * 0x18;
                            if (NEXTOF(freeSlot) != 0) freeSlot = prevFree;
                            prevFree = freeSlot;
                        } while (freeSlot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned homeHash[2];  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(homeHash, slot->key);
                    char* home = entries + (unsigned long long)((table->capacity - 1u) & homeHash[0]) * 0x18;  // src: GUESS (medium)
                    if ((char*)slot == home) {
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)srcEntry;
                        }
                        NEXTOF(freeSlot) = slot->next;
                        slot->next = (unsigned long long)freeSlot;
                    } else {
                        // occupant is not in its home chain: walk to its predecessor and relink
                        char* chainNext = (char*)NEXTOF(home);  // src: GUESS (medium)
                        while (chainNext != (char*)slot) {
                            home = chainNext;
                            chainNext = (char*)NEXTOF(chainNext);
                        }
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)slot;
                        }
                        NEXTOF(home) = (unsigned long long)freeSlot;
                        *(Ent*)slot = *(Ent*)srcEntry;
                        slot->next = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        srcEntry += 0x18;
    }
    ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldEntries);
}
