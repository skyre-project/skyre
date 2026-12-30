// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity with min 8, reinserts live entries via coalesced chains, frees old array)
// sub_140be69c0 -- hash-table grow/rehash (scatter table, 0x18-byte entries, chain link at +0x10).
// Doubles capacity (min 8), re-inserts every live entry using coalesced-chain collision handling, frees the old array.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_140be69c0_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be69c0_newEntries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be69c0_newEntries) == 0x18, "Struct_140be69c0_newEntries layout");
}

namespace {
// Struct_140be69c0_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be69c0_link {
    unsigned char _pad_0[0x18];
    unsigned long long nextEntryLink;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140be69c0_link) == 0x20, "Struct_140be69c0_link layout");
}

namespace {
// Struct_140be69c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be69c0_slot {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be69c0_slot) == 0x18, "Struct_140be69c0_slot layout");
}
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap*, unsigned long long, unsigned long long);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    char b[0x18];
};
}
#define NEXTOF(p) (*(unsigned long long*)((char*)(p) + 0x10))
extern "C" void sub_140be69c0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldcap = table->capacity;  // src: GUESS (high)
    char* oldEntries = (char*)table->entries;  // src: GUESS (medium)
    unsigned long long newCount = (unsigned)(oldcap * 2);  // src: GUESS (medium)
    if (oldcap == 0) newCount = 8;  // minimum capacity
    int newCap = newCount;  // src: GUESS (medium)
    Struct_140be69c0_newEntries* newEntries = (Struct_140be69c0_newEntries*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, newCount * 0x18, 8);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCap;
    table->free = newCap;
    table->good = newCap;
    if (newEntries != 0 && newCap != 0) {
        // clear every chain link in the new array
        Struct_140be69c0_link* link = (Struct_140be69c0_link*)&newEntries->next;  // src: GUESS (low)
        do {
            *(unsigned long long*)link = 0;
            link = (Struct_140be69c0_link*)&link->nextEntryLink;
            newCount = (unsigned)((int)newCount - 1);
        } while ((unsigned)newCount != 0);
    }
    if (oldEntries == 0) return;
    char* oldEntry = oldEntries;  // src: GUESS (medium)
    while (oldcap != 0) {
        oldcap = oldcap - 1;
        if (NEXTOF(oldEntry) != 0) {
            unsigned hash[2];  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(hash, *(long long*)oldEntry);
            char* entries = (char*)table->entries;  // src: GUESS (medium)
            if (entries != 0) {
                unsigned mask = table->capacity - 1u;  // src: GUESS (medium)
                Struct_140be69c0_slot* slot = (Struct_140be69c0_slot*)(entries + (unsigned long long)(mask & hash[0]) * 0x18);  // src: GUESS (medium)
                if (slot->next == 0) {
                    *(Ent*)slot = *(Ent*)oldEntry;
                    slot->next = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    // collision: find a free slot by walking down from the cursor
                    char* freeSlot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned idx = table->good;  // src: GUESS (medium)
                        char* prev = 0;  // src: GUESS (low)
                        do {
                            idx = (idx - 1) & mask;
                            table->good = idx;
                            freeSlot = entries + (unsigned long long)idx * 0x18;
                            if (NEXTOF(freeSlot) != 0) freeSlot = prev;
                            prev = freeSlot;
                        } while (freeSlot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned hash2[2];  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(hash2, slot->key);
                    char* home = entries + (unsigned long long)((table->capacity - 1u) & hash2[0]) * 0x18;  // src: GUESS (medium)
                    if ((char*)slot == home) {
                        // occupant belongs here: new entry goes to the free slot, chained off this one
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)oldEntry;
                        }
                        NEXTOF(freeSlot) = slot->next;
                        slot->next = (unsigned long long)freeSlot;
                    } else {
                        // occupant is out of place: move it to the free slot and relink its predecessor
                        char* next = (char*)NEXTOF(home);  // src: GUESS (low)
                        while (next != (char*)slot) {
                            home = next;
                            next = (char*)NEXTOF(next);
                        }
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)slot;
                        }
                        NEXTOF(home) = (unsigned long long)freeSlot;
                        *(Ent*)slot = *(Ent*)oldEntry;
                        slot->next = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        oldEntry += 0x18;
    }
    ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldEntries);
}
