// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reinserts live entries with coalesced-chain collision handling, frees old ar)
// sub_1414a89d0 -- scatter-table grow/rehash (property table, 0x18-byte entries, chain link at +0x10).
// Doubles capacity (min 8), re-inserts every live entry with coalesced-chain collision handling, frees the old array.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_1414a89d0_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a89d0_newEntries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a89d0_newEntries) == 0x18, "Struct_1414a89d0_newEntries layout");
}

namespace {
// Struct_1414a89d0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a89d0_cursor {
    unsigned char _pad_0[0x18];
    unsigned long long nextSlotLink;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a89d0_cursor) == 0x20, "Struct_1414a89d0_cursor layout");
}

namespace {
// Struct_1414a89d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a89d0_slot {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a89d0_slot) == 0x18, "Struct_1414a89d0_slot layout");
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
extern "C" void sub_1414a89d0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCapacity = table->capacity;  // src: GUESS (high)
    char* oldEntries = (char*)table->entries;  // src: GUESS (high)
    unsigned long long newCap = (unsigned)(oldCapacity * 2);  // src: GUESS (medium)
    if (oldCapacity == 0) newCap = 8;  // minimum capacity
    int newCapInt = newCap;  // src: GUESS (medium)
    Struct_1414a89d0_newEntries* newEntries = (Struct_1414a89d0_newEntries*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, newCap * 0x18, 8);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCapInt;
    table->free = newCapInt;
    table->good = newCapInt;
    if (newEntries != 0 && newCapInt != 0) {
        // clear chain links of the new array
        Struct_1414a89d0_cursor* cursor = (Struct_1414a89d0_cursor*)&newEntries->next;  // src: GUESS (medium)
        do {
            *(unsigned long long*)cursor = 0;
            cursor = (Struct_1414a89d0_cursor*)&cursor->nextSlotLink;
            newCap = (unsigned)((int)newCap - 1);
        } while ((unsigned)newCap != 0);
    }
    if (oldEntries == 0) return;
    char* src = oldEntries;  // src: GUESS (medium)
    while (oldCapacity != 0) {
        oldCapacity = oldCapacity - 1;
        if (NEXTOF(src) != 0) {
            unsigned hash[2];  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(hash, *(long long*)src);
            char* entries = (char*)table->entries;  // src: GUESS (medium)
            if (entries != 0) {
                unsigned mask = table->capacity - 1u;  // src: GUESS (medium)
                Struct_1414a89d0_slot* slot = (Struct_1414a89d0_slot*)(entries + (unsigned long long)(mask & hash[0]) * 0x18);  // src: GUESS (medium)
                if (slot->next == 0) {
                    *(Ent*)slot = *(Ent*)src;
                    slot->next = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    // collision: take a free slot from the top of the array
                    char* freeSlot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned freeIdx = table->good;  // src: GUESS (medium)
                        char* prevFree = 0;  // src: GUESS (low)
                        do {
                            freeIdx = (freeIdx - 1) & mask;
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
                            *(Ent*)freeSlot = *(Ent*)src;
                        }
                        NEXTOF(freeSlot) = slot->next;
                        slot->next = (unsigned long long)freeSlot;
                    } else {
                        // walk the chain from home to find the predecessor of slot
                        char* chain = (char*)NEXTOF(home);  // src: GUESS (medium)
                        while (chain != (char*)slot) {
                            home = chain;
                            chain = (char*)NEXTOF(chain);
                        }
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)slot;
                        }
                        NEXTOF(home) = (unsigned long long)freeSlot;
                        *(Ent*)slot = *(Ent*)src;
                        slot->next = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        src += 0x18;
    }
    ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldEntries);
}
