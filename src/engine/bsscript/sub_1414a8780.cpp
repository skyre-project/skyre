// name: UserFlagTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, rehashes live entries, frees old array)
// sub_1414a8780 -- scatter-table grow/rehash (user-flag table, 0x18-byte entries, chain link at +0x10).
// Doubles capacity (min 8), re-inserts every live entry with coalesced-chain collision handling, frees the old array.
#include "types/_nested.h"

namespace {
// Struct_NEXTOF_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NEXTOF_p {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}
struct ScrapHeap;

namespace {
// Struct_1414a8780_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a8780_newEntries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a8780_newEntries) == 0x18, "Struct_1414a8780_newEntries layout");
}

namespace {
// Struct_1414a8780_clearCursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a8780_clearCursor {
    unsigned char _pad_0[0x18];
    unsigned long long followingSlot;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a8780_clearCursor) == 0x20, "Struct_1414a8780_clearCursor layout");
}

namespace {
// Struct_1414a8780_freeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a8780_freeSlot {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a8780_freeSlot) == 0x18, "Struct_1414a8780_freeSlot layout");
}

namespace {
// Struct_1414a8780_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a8780_slot {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a8780_slot) == 0x18, "Struct_1414a8780_slot layout");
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
#define NEXTOF(p) (((Struct_NEXTOF_p*)p)->unk10)
extern "C" void sub_1414a8780(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCapacity = table->capacity;  // src: GUESS (high)
    char* oldEntries = (char*)table->entries;  // src: GUESS (high)
    unsigned long long newCap = (unsigned)(oldCapacity * 2);  // src: GUESS (medium)
    if (oldCapacity == 0) newCap = 8;  // min capacity 8
    int newCapacity = newCap;  // src: GUESS (medium)
    Struct_1414a8780_newEntries* newEntries = (Struct_1414a8780_newEntries*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, newCap * 0x18, 8);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newEntries != 0 && newCapacity != 0) {
        // clear every chain link in the new array
        Struct_1414a8780_clearCursor* clearCursor = (Struct_1414a8780_clearCursor*)&newEntries->next;  // src: GUESS (medium)
        do {
            *(unsigned long long*)clearCursor = 0;
            clearCursor = (Struct_1414a8780_clearCursor*)&clearCursor->followingSlot;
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
                unsigned mask = table->capacity - 1u;  // src: GUESS (high)
                Struct_1414a8780_slot* slot = (Struct_1414a8780_slot*)&((Struct_Holder_cap_el*)entries)[(unsigned long long)(mask & hash[0])];  // src: GUESS (medium)
                if (slot->next == 0) {
                    *(Ent*)slot = *(Ent*)srcEntry;
                    slot->next = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    // collision: find a free slot scanning downward
                    Struct_1414a8780_freeSlot* freeSlot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned freeIdx = table->good;  // src: GUESS (medium)
                        Struct_1414a8780_freeSlot* prevFree = 0;  // src: GUESS (low)
                        do {
                            freeIdx = (freeIdx - 1) & mask;
                            table->good = freeIdx;
                            freeSlot = (Struct_1414a8780_freeSlot*)&((Struct_Holder_cap_el*)entries)[(unsigned long long)freeIdx];
                            if (freeSlot->next != 0) freeSlot = prevFree;
                            prevFree = freeSlot;
                        } while (freeSlot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned homeHash[2];  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(homeHash, slot->key);
                    char* home = (char*)&((Struct_Holder_cap_el*)entries)[(unsigned long long)((table->capacity - 1u) & homeHash[0])];  // src: GUESS (medium)
                    if ((char*)slot == home) {
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)srcEntry;
                        }
                        freeSlot->next = slot->next;
                        slot->next = (unsigned long long)freeSlot;
                    } else {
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
