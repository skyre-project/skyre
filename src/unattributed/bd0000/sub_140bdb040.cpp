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
namespace {
struct Ent {
    char b[0xa8];
};
}
#define NEXTOF(p) (*(unsigned long long*)((char*)(p) + 0xa0))
extern "C" void sub_140bdb040(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCap = table->capacity;  // src: GUESS (medium) (old capacity at +4)
    char* oldEntries = (char*)table->entries;  // src: GUESS (medium) (old entry array at +0x20)
    unsigned long long newCap = (unsigned)(oldCap * 2);  // src: GUESS (medium) (doubled capacity)
    if (oldCap == 0) newCap = 8;  // minimum capacity
    int newCapInt = newCap;  // src: GUESS (medium) (capacity as int)
    Struct_140bdb040_newEntries* newEntries = (Struct_140bdb040_newEntries*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, newCap * 0xa8, 8);  // src: GUESS (medium) (ScrapHeap::Allocate)
    table->entries = newEntries;
    table->capacity = newCapInt;
    table->free = newCapInt;  // free count
    table->good = newCapInt;  // free scan index
    if (newEntries != 0 && newCapInt != 0) {
        Struct_140bdb040_clearPtr* clearPtr = (Struct_140bdb040_clearPtr*)&newEntries->unkA0;  // src: GUESS (medium) (chain link of each new entry)
        do {
            *(unsigned long long*)clearPtr = 0;
            clearPtr = (Struct_140bdb040_clearPtr*)&clearPtr->unkA8;
            newCap = (unsigned)((int)newCap - 1);
        } while ((unsigned)newCap != 0);
    }
    if (oldEntries == 0) return;
    char* oldEntry = oldEntries;  // src: GUESS (medium) (cursor over old entries)
    while (oldCap != 0) {
        oldCap = oldCap - 1;
        if (NEXTOF(oldEntry) != 0) {
            unsigned hashBuf[2];  // src: GUESS (medium) (hash output of CRC32)
            BSCRC32_CRC_8Bytes(hashBuf, *(long long*)oldEntry);
            char* entries = (char*)table->entries;  // src: GUESS (medium) (current entry array)
            if (entries != 0) {
                unsigned mask = table->capacity - 1u;  // src: GUESS (medium) (capacity - 1)
                Struct_140bdb040_slot* slot = (Struct_140bdb040_slot*)(entries + (unsigned long long)(mask & hashBuf[0]) * 0xa8);  // src: GUESS (medium) (home slot)
                if (slot->unkA0 == 0) {
                    *(Ent*)slot = *(Ent*)oldEntry;
                    slot->unkA0 = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    Struct_140bdb040_freeSlot* freeSlot = 0;  // src: GUESS (medium) (free slot found by scanning down)
                    if (table->free != 0) {
                        unsigned freeIdx = table->good;  // src: GUESS (medium) (free scan index)
                        Struct_140bdb040_freeSlot* prev = 0;  // src: GUESS (medium) (previous candidate)
                        do {
                            freeIdx = (freeIdx - 1) & mask;
                            table->good = freeIdx;
                            freeSlot = (Struct_140bdb040_freeSlot*)(entries + (unsigned long long)freeIdx * 0xa8);
                            if (freeSlot->unkA0 != 0) freeSlot = prev;
                            prev = freeSlot;
                        } while (freeSlot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned homeHash[2];  // src: GUESS (medium) (hash of the occupant)
                    BSCRC32_CRC_8Bytes(homeHash, slot->unk00);
                    char* home = entries + (unsigned long long)((table->capacity - 1u) & homeHash[0]) * 0xa8;  // src: GUESS (medium) (occupant's home slot)
                    if ((char*)slot == home) {
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)oldEntry;
                        }
                        freeSlot->unkA0 = slot->unkA0;
                        slot->unkA0 = (unsigned long long)freeSlot;
                    } else {
                        char* walk = (char*)NEXTOF(home);  // src: GUESS (medium) (walks chain to find predecessor)
                        while (walk != (char*)slot) {
                            home = walk;
                            walk = (char*)NEXTOF(walk);
                        }
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)slot;
                        }
                        NEXTOF(home) = (unsigned long long)freeSlot;
                        *(Ent*)slot = *(Ent*)oldEntry;
                        slot->unkA0 = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        oldEntry += 0xa8;
    }
    ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldEntries);  // ScrapHeap::Deallocate
}
