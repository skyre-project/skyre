// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates entries, rehashes live slots with coalesced chains, frees old ar)
// sub_140bdb440 -- hash-table grow/rehash (scatter table, 0x48-byte entries, chain link at +0x40).
// Doubles capacity (min 8), re-inserts every live entry using coalesced-chain collision handling, frees the old array.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_140bdb440_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdb440_newEntries {
    unsigned char _pad_0[0x40];
    unsigned char next[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdb440_newEntries) == 0x48, "Struct_140bdb440_newEntries layout");
}

namespace {
// Struct_140bdb440_initPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdb440_initPtr {
    unsigned char _pad_0[0x48];
    unsigned long long nextEntryLink;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140bdb440_initPtr) == 0x50, "Struct_140bdb440_initPtr layout");
}

namespace {
// Struct_140bdb440_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdb440_slot {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    unsigned long long next;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdb440_slot) == 0x48, "Struct_140bdb440_slot layout");
}
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap*, unsigned long long, unsigned long long);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    char b[0x48];
};
}
#define NEXTOF(p) (*(unsigned long long*)((char*)(p) + 0x40))
extern "C" void sub_140bdb440(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCap = table->capacity;  // src: GUESS (medium)
    char* oldEntries = (char*)table->entries;  // src: GUESS (medium)
    unsigned long long newCap = (unsigned)(oldCap * 2);  // src: GUESS (medium)
    if (oldCap == 0) newCap = 8;
    int newCapInt = newCap;  // src: GUESS (medium)
    Struct_140bdb440_newEntries* newEntries = (Struct_140bdb440_newEntries*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, newCap * 0x48, 8);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCapInt;
    table->free = newCapInt;
    table->good = newCapInt;
    if (newEntries != 0 && newCapInt != 0) {
        // Clear the chain link of every new slot.
        Struct_140bdb440_initPtr* initPtr = (Struct_140bdb440_initPtr*)&newEntries->next;  // src: GUESS (low)
        do {
            *(unsigned long long*)initPtr = 0;
            initPtr = (Struct_140bdb440_initPtr*)&initPtr->nextEntryLink;
            newCap = (unsigned)((int)newCap - 1);
        } while ((unsigned)newCap != 0);
    }
    if (oldEntries == 0) return;
    char* entry = oldEntries;  // src: GUESS (medium)
    while (oldCap != 0) {
        oldCap = oldCap - 1;
        if (NEXTOF(entry) != 0) {
            unsigned hash[2];  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(hash, *(long long*)entry);
            char* entries = (char*)table->entries;  // src: GUESS (medium)
            if (entries != 0) {
                unsigned mask = table->capacity - 1u;  // src: GUESS (medium)
                Struct_140bdb440_slot* slot = (Struct_140bdb440_slot*)(entries + (unsigned long long)(mask & hash[0]) * 0x48);  // src: GUESS (medium)
                if (slot->next == 0) {
                    *(Ent*)slot = *(Ent*)entry;
                    slot->next = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    char* freeSlot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned freeIdx = table->good;  // src: GUESS (medium)
                        char* prevFree = 0;  // src: GUESS (low)
                        do {
                            freeIdx = (freeIdx - 1) & mask;
                            table->good = freeIdx;
                            freeSlot = entries + (unsigned long long)freeIdx * 0x48;
                            if (NEXTOF(freeSlot) != 0) freeSlot = prevFree;
                            prevFree = freeSlot;
                        } while (freeSlot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned homeHash[2];  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(homeHash, slot->key);
                    char* home = entries + (unsigned long long)((table->capacity - 1u) & homeHash[0]) * 0x48;  // src: GUESS (medium)
                    if ((char*)slot == home) {
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)entry;
                        }
                        NEXTOF(freeSlot) = slot->next;
                        slot->next = (unsigned long long)freeSlot;
                    } else {
                        char* chainPtr = (char*)NEXTOF(home);  // src: GUESS (low)
                        while (chainPtr != (char*)slot) {
                            home = chainPtr;
                            chainPtr = (char*)NEXTOF(chainPtr);
                        }
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)slot;
                        }
                        NEXTOF(home) = (unsigned long long)freeSlot;
                        *(Ent*)slot = *(Ent*)entry;
                        slot->next = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        entry += 0x48;
    }
    ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldEntries);
}
