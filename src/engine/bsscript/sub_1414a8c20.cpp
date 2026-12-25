// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reinserts entries with coalesced chains, frees old array via ScrapHeap::Deal)
// sub_1414a8c20 -- scatter-table grow/rehash (state table, 0x18-byte entries, chain link at +0x10).
// Doubles capacity (min 8), re-inserts every live entry with coalesced-chain collision handling, frees the old array.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_1414a8c20_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a8c20_newEntries {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414a8c20_newEntries) == 0x18, "Struct_1414a8c20_newEntries layout");
}

namespace {
// Struct_1414a8c20_clearPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a8c20_clearPtr {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1414a8c20_clearPtr) == 0x20, "Struct_1414a8c20_clearPtr layout");
}

namespace {
// Struct_1414a8c20_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a8c20_slot {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1414a8c20_slot) == 0x18, "Struct_1414a8c20_slot layout");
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
extern "C" void sub_1414a8c20(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCap = table->capacity;  // src: GUESS (medium)
    char* oldEntries = (char*)table->entries;  // src: GUESS (medium)
    unsigned long long newCapWide = (unsigned)(oldCap * 2);  // src: GUESS (medium)
    if (oldCap == 0) newCapWide = 8;  // minimum capacity
    int newCap = newCapWide;  // src: GUESS (medium)
    Struct_1414a8c20_newEntries* newEntries = (Struct_1414a8c20_newEntries*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, newCapWide * 0x18, 8);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCap;
    table->free = newCap;
    table->good = newCap;
    if (newEntries != 0 && newCap != 0) {
        // clear chain link of every new slot
        Struct_1414a8c20_clearPtr* clearPtr = (Struct_1414a8c20_clearPtr*)&newEntries->unk10;  // src: GUESS (medium)
        do {
            *(unsigned long long*)clearPtr = 0;
            clearPtr = (Struct_1414a8c20_clearPtr*)&clearPtr->unk18;
            newCapWide = (unsigned)((int)newCapWide - 1);
        } while ((unsigned)newCapWide != 0);
    }
    if (oldEntries == 0) return;
    char* cur = oldEntries;  // src: GUESS (medium)
    while (oldCap != 0) {
        oldCap = oldCap - 1;
        if (NEXTOF(cur) != 0) {
            unsigned hashPair[2];  // src: GUESS (low)
            BSCRC32_CRC_8Bytes(hashPair, *(long long*)cur);
            char* entries = (char*)table->entries;  // src: GUESS (medium)
            if (entries != 0) {
                unsigned mask = table->capacity - 1u;  // src: GUESS (medium)
                Struct_1414a8c20_slot* slot = (Struct_1414a8c20_slot*)(entries + (unsigned long long)(mask & hashPair[0]) * 0x18);  // src: GUESS (medium)
                if (slot->unk10 == 0) {
                    // home slot is free: place entry directly
                    *(Ent*)slot = *(Ent*)cur;
                    slot->unk10 = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    // collision: find a free slot scanning down from the free index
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
                    unsigned homeHash[2];  // src: GUESS (low)
                    BSCRC32_CRC_8Bytes(homeHash, slot->unk00);
                    char* homeSlot = entries + (unsigned long long)((table->capacity - 1u) & homeHash[0]) * 0x18;  // src: GUESS (medium)
                    if ((char*)slot == homeSlot) {
                        // occupant belongs here: new entry goes to the free slot
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)cur;
                        }
                        NEXTOF(freeSlot) = slot->unk10;
                        slot->unk10 = (unsigned long long)freeSlot;
                    } else {
                        // occupant is displaced: walk its chain to relink, move it to the free slot
                        char* chainCur = (char*)NEXTOF(homeSlot);  // src: GUESS (medium)
                        while (chainCur != (char*)slot) {
                            homeSlot = chainCur;
                            chainCur = (char*)NEXTOF(chainCur);
                        }
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)slot;
                        }
                        NEXTOF(homeSlot) = (unsigned long long)freeSlot;
                        *(Ent*)slot = *(Ent*)cur;
                        slot->unk10 = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        cur += 0x18;
    }
    ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldEntries);
}
