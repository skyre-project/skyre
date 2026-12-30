// name: HashTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, rehashes live entries, frees old array)
// sub_140bda8c0 -- hash-table grow/rehash (scatter table, 0x50-byte entries, chain link at +0x48).
// Doubles capacity (min 8), re-inserts every live entry using coalesced-chain collision handling, frees the old array.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_140bda8c0_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda8c0_newEntries {
    unsigned char _pad_0[0x48];
    unsigned char next[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bda8c0_newEntries) == 0x50, "Struct_140bda8c0_newEntries layout");
}

namespace {
// Struct_140bda8c0_clearPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda8c0_clearPtr {
    unsigned char _pad_0[0x50];
    unsigned long long nextEntryLink;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140bda8c0_clearPtr) == 0x58, "Struct_140bda8c0_clearPtr layout");
}

namespace {
// Struct_140bda8c0_freeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bda8c0_freeSlot {
    unsigned char _pad_0[0x48];
    unsigned long long next;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bda8c0_freeSlot) == 0x50, "Struct_140bda8c0_freeSlot layout");
}

namespace {
// Struct_140bda8c0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bda8c0_slot {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    unsigned long long next;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bda8c0_slot) == 0x50, "Struct_140bda8c0_slot layout");
}
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap*, unsigned long long, unsigned long long);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    char b[0x50];
};
}
#define NEXTOF(p) (*(unsigned long long*)((char*)(p) + 0x48))
extern "C" void sub_140bda8c0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCap = table->capacity;  // src: GUESS (high)
    char* oldEntries = (char*)table->entries;  // src: GUESS (high)
    unsigned long long newCap = (unsigned)(oldCap * 2);  // src: GUESS (medium)
    if (oldCap == 0) newCap = 8;
    int newCapInt = newCap;  // src: GUESS (medium)
    Struct_140bda8c0_newEntries* newEntries = (Struct_140bda8c0_newEntries*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, newCap * 0x50, 8);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCapInt;
    table->free = newCapInt;
    table->good = newCapInt;
    if (newEntries != 0 && newCapInt != 0) {
        Struct_140bda8c0_clearPtr* clearPtr = (Struct_140bda8c0_clearPtr*)&newEntries->next;  // src: GUESS (medium)
        do {
            *(unsigned long long*)clearPtr = 0;
            clearPtr = (Struct_140bda8c0_clearPtr*)&clearPtr->nextEntryLink;
            newCap = (unsigned)((int)newCap - 1);
        } while ((unsigned)newCap != 0);
    }
    if (oldEntries == 0) return;
    char* srcEnt = oldEntries;  // src: GUESS (medium)
    while (oldCap != 0) {
        oldCap = oldCap - 1;
        if (NEXTOF(srcEnt) != 0) {
            unsigned hashPair[2];  // src: GUESS (low)
            BSCRC32_CRC_8Bytes(hashPair, *(long long*)srcEnt);
            char* base = (char*)table->entries;  // src: GUESS (high)
            if (base != 0) {
                unsigned mask = table->capacity - 1u;  // src: GUESS (high)
                Struct_140bda8c0_slot* slot = (Struct_140bda8c0_slot*)(base + (unsigned long long)(mask & hashPair[0]) * 0x50);  // src: GUESS (medium)
                if (slot->next == 0) {
                    *(Ent*)slot = *(Ent*)srcEnt;
                    slot->next = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    Struct_140bda8c0_freeSlot* freeSlot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned freeIdx = table->good;  // src: GUESS (medium)
                        Struct_140bda8c0_freeSlot* prev = 0;  // src: GUESS (medium)
                        do {
                            freeIdx = (freeIdx - 1) & mask;
                            table->good = freeIdx;
                            freeSlot = (Struct_140bda8c0_freeSlot*)(base + (unsigned long long)freeIdx * 0x50);
                            if (freeSlot->next != 0) freeSlot = prev;
                            prev = freeSlot;
                        } while (freeSlot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned hashPair2[2];  // src: GUESS (low)
                    BSCRC32_CRC_8Bytes(hashPair2, slot->key);
                    char* home = base + (unsigned long long)((table->capacity - 1u) & hashPair2[0]) * 0x50;  // src: GUESS (medium)
                    if ((char*)slot == home) {
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)srcEnt;
                        }
                        freeSlot->next = slot->next;
                        slot->next = (unsigned long long)freeSlot;
                    } else {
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
                        *(Ent*)slot = *(Ent*)srcEnt;
                        slot->next = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        srcEnt += 0x50;
    }
    ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldEntries);
}
