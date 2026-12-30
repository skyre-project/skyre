// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity with min 8, reallocs via ScrapHeap, rehashes live entries into new array, frees old)
// sub_1414a9310 -- scatter-table grow/rehash (function table (secondary), 0x18-byte entries, chain link at +0x10).
// Doubles capacity (min 8), re-inserts every live entry with coalesced-chain collision handling, frees the old array.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_1414a9310_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a9310_newEntries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a9310_newEntries) == 0x18, "Struct_1414a9310_newEntries layout");
}

namespace {
// Struct_1414a9310_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a9310_cursor {
    unsigned char _pad_0[0x18];
    unsigned long long nextSlotLink;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a9310_cursor) == 0x20, "Struct_1414a9310_cursor layout");
}

namespace {
// Struct_1414a9310_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a9310_slot {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a9310_slot) == 0x18, "Struct_1414a9310_slot layout");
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
extern "C" void sub_1414a9310(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCapacity = table->capacity;  // src: GUESS (medium)
    char* oldEntries = (char*)table->entries;  // src: GUESS (medium)
    unsigned long long newCap = (unsigned)(oldCapacity * 2);  // src: GUESS (medium)
    if (oldCapacity == 0) newCap = 8;  // minimum capacity
    int newCapInt = newCap;  // src: GUESS (medium)
    Struct_1414a9310_newEntries* newEntries = (Struct_1414a9310_newEntries*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, newCap * 0x18, 8);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCapInt;
    table->free = newCapInt;
    table->good = newCapInt;
    if (newEntries != 0 && newCapInt != 0) {
        // clear the chain link of every new slot
        Struct_1414a9310_cursor* cursor = (Struct_1414a9310_cursor*)&newEntries->next;  // src: GUESS (medium)
        do {
            *(unsigned long long*)cursor = 0;
            cursor = (Struct_1414a9310_cursor*)&cursor->nextSlotLink;
            newCap = (unsigned)((int)newCap - 1);
        } while ((unsigned)newCap != 0);
    }
    if (oldEntries == 0) return;
    char* srcEntry = oldEntries;  // src: GUESS (medium)
    while (oldCapacity != 0) {
        oldCapacity = oldCapacity - 1;
        if (NEXTOF(srcEntry) != 0) {  // slot is live
            unsigned hashes[2];  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(hashes, *(long long*)srcEntry);
            char* base = (char*)table->entries;  // src: GUESS (medium)
            if (base != 0) {
                unsigned mask = table->capacity - 1u;  // src: GUESS (medium)
                Struct_1414a9310_slot* slot = (Struct_1414a9310_slot*)(base + (unsigned long long)(mask & hashes[0]) * 0x18);  // src: GUESS (medium)
                if (slot->next == 0) {
                    *(Ent*)slot = *(Ent*)srcEntry;
                    slot->next = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    // collision: find a free slot from the top of the table
                    char* freeSlot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned freeIdx = table->good;  // src: GUESS (medium)
                        char* prev = 0;  // src: GUESS (medium)
                        do {
                            freeIdx = (freeIdx - 1) & mask;
                            table->good = freeIdx;
                            freeSlot = base + (unsigned long long)freeIdx * 0x18;
                            if (NEXTOF(freeSlot) != 0) freeSlot = prev;
                            prev = freeSlot;
                        } while (freeSlot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned homeHashes[2];  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(homeHashes, slot->key);
                    char* home = base + (unsigned long long)((table->capacity - 1u) & homeHashes[0]) * 0x18;  // src: GUESS (medium)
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
                        // occupant is out of its home chain: relink its predecessor
                        char* q = (char*)NEXTOF(home);  // src: GUESS (low)
                        while (q != (char*)slot) {
                            home = q;
                            q = (char*)NEXTOF(q);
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
