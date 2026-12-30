// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (Doubles capacity, reinserts live entries into new array, frees old; called from BSScatterTable::Inse)
// sub_140bdade0 -- hash-table grow/rehash (scatter table, 0x28-byte entries, chain link at +0x20).
// Doubles capacity (min 8), re-inserts every live entry using coalesced-chain collision handling, frees the old array.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_140bdade0_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdade0_newEntries {
    unsigned char _pad_0[0x20];
    unsigned char next[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdade0_newEntries) == 0x28, "Struct_140bdade0_newEntries layout");
}

namespace {
// Struct_140bdade0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdade0_cursor {
    unsigned char _pad_0[0x28];
    unsigned long long nextEntryLink;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140bdade0_cursor) == 0x30, "Struct_140bdade0_cursor layout");
}

namespace {
// Struct_140bdade0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdade0_slot {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned long long next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdade0_slot) == 0x28, "Struct_140bdade0_slot layout");
}
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap*, unsigned long long, unsigned long long);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    char b[0x28];
};
}
#define NEXTOF(p) (*(unsigned long long*)((char*)(p) + 0x20))
extern "C" void sub_140bdade0(clib::BSTScatterTableBody* table /* src: GUESS (medium) hash table header */) {
    int oldCapacity = table->capacity;  // src: GUESS (medium)
    char* oldEntries = (char*)table->entries;  // src: GUESS (medium)
    unsigned long long newCap = (unsigned)(oldCapacity * 2);  // src: GUESS (medium)
    if (oldCapacity == 0) newCap = 8;  // minimum capacity
    int newCapacity = newCap;  // src: GUESS (medium)
    Struct_140bdade0_newEntries* newEntries = (Struct_140bdade0_newEntries*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, newCap * 0x28, 8);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newEntries != 0 && newCapacity != 0) {
        // clear every chain link in the new array
        Struct_140bdade0_cursor* cursor = (Struct_140bdade0_cursor*)&newEntries->next;  // src: GUESS (medium)
        do {
            *(unsigned long long*)cursor = 0;
            cursor = (Struct_140bdade0_cursor*)&cursor->nextEntryLink;
            newCap = (unsigned)((int)newCap - 1);
        } while ((unsigned)newCap != 0);
    }
    if (oldEntries == 0) return;
    char* srcEntry = oldEntries;  // src: GUESS (medium)
    while (oldCapacity != 0) {
        oldCapacity = oldCapacity - 1;
        if (NEXTOF(srcEntry) != 0) {
            unsigned hashes[2];  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(hashes, *(long long*)srcEntry);
            char* entries = (char*)table->entries;  // src: GUESS (medium)
            if (entries != 0) {
                unsigned capMask = table->capacity - 1u;  // src: GUESS (medium)
                Struct_140bdade0_slot* slot = (Struct_140bdade0_slot*)(entries + (unsigned long long)(capMask & hashes[0]) * 0x28);  // src: GUESS (medium)
                if (slot->next == 0) {
                    *(Ent*)slot = *(Ent*)srcEntry;
                    slot->next = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    // find a free slot scanning downward from the free cursor
                    char* freeSlot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned freeIdx = table->good;  // src: GUESS (medium)
                        char* prevFree = 0;  // src: GUESS (medium)
                        do {
                            freeIdx = (freeIdx - 1) & capMask;
                            table->good = freeIdx;
                            freeSlot = entries + (unsigned long long)freeIdx * 0x28;
                            if (NEXTOF(freeSlot) != 0) freeSlot = prevFree;
                            prevFree = freeSlot;
                        } while (freeSlot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned homeHashes[2];  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(homeHashes, slot->key);
                    char* homeSlot = entries + (unsigned long long)((table->capacity - 1u) & homeHashes[0]) * 0x28;  // src: GUESS (medium)
                    if ((char*)slot == homeSlot) {
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)srcEntry;
                        }
                        NEXTOF(freeSlot) = slot->next;
                        slot->next = (unsigned long long)freeSlot;
                    } else {
                        // walk the chain from the home slot to find the predecessor of slot
                        char* chainNext = (char*)NEXTOF(homeSlot);  // src: GUESS (medium)
                        while (chainNext != (char*)slot) {
                            homeSlot = chainNext;
                            chainNext = (char*)NEXTOF(chainNext);
                        }
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)slot;
                        }
                        NEXTOF(homeSlot) = (unsigned long long)freeSlot;
                        *(Ent*)slot = *(Ent*)srcEntry;
                        slot->next = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        srcEntry += 0x28;
    }
    ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldEntries);
}
