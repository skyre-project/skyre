// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity from 8 minimum, rehashes live entries into new array, frees old array via ScrapHeap)
// sub_1414a90c0 -- scatter-table grow/rehash (variable table, 0x20-byte entries, chain link at +0x18).
// Doubles capacity (min 8), re-inserts every live entry with coalesced-chain collision handling, frees the old array.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_1414a90c0_newArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a90c0_newArr {
    unsigned char _pad_0[0x18];
    unsigned char next[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a90c0_newArr) == 0x20, "Struct_1414a90c0_newArr layout");
}

namespace {
// Struct_1414a90c0_clearPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a90c0_clearPtr {
    unsigned char _pad_0[0x20];
    unsigned long long nextSlotLink;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a90c0_clearPtr) == 0x28, "Struct_1414a90c0_clearPtr layout");
}

namespace {
// Struct_1414a90c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a90c0_slot {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a90c0_slot) == 0x20, "Struct_1414a90c0_slot layout");
}
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap*, unsigned long long, unsigned long long);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    char b[0x20];
};
}
#define NEXTOF(p) (*(unsigned long long*)((char*)(p) + 0x18))
extern "C" void sub_1414a90c0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCap = table->capacity;  // src: GUESS (medium)
    char* oldArr = (char*)table->entries;  // src: GUESS (medium)
    unsigned long long newCap = (unsigned)(oldCap * 2);  // src: GUESS (medium)
    if (oldCap == 0) newCap = 8;  // minimum capacity
    int newCapInt = newCap;  // src: GUESS (medium)
    Struct_1414a90c0_newArr* newArr = (Struct_1414a90c0_newArr*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, newCap * 0x20, 8);  // src: GUESS (medium)
    table->entries = newArr;
    table->capacity = newCapInt;
    table->free = newCapInt;
    table->good = newCapInt;
    if (newArr != 0 && newCapInt != 0) {
        // clear the chain link of every new slot
        Struct_1414a90c0_clearPtr* clearPtr = (Struct_1414a90c0_clearPtr*)&newArr->next;  // src: GUESS (medium)
        do {
            *(unsigned long long*)clearPtr = 0;
            clearPtr = (Struct_1414a90c0_clearPtr*)&clearPtr->nextSlotLink;
            newCap = (unsigned)((int)newCap - 1);
        } while ((unsigned)newCap != 0);
    }
    if (oldArr == 0) return;
    char* srcEnt = oldArr;  // src: GUESS (medium)
    while (oldCap != 0) {
        oldCap = oldCap - 1;
        if (NEXTOF(srcEnt) != 0) {
            unsigned hash[2];  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(hash, *(long long*)srcEnt);
            char* arr = (char*)table->entries;  // src: GUESS (medium)
            if (arr != 0) {
                unsigned mask = table->capacity - 1u;  // src: GUESS (medium)
                Struct_1414a90c0_slot* slot = (Struct_1414a90c0_slot*)(arr + (unsigned long long)(mask & hash[0]) * 0x20);  // src: GUESS (medium)
                if (slot->next == 0) {
                    *(Ent*)slot = *(Ent*)srcEnt;
                    slot->next = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    char* freeSlot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned freeIdx = table->good;  // src: GUESS (medium)
                        char* prevFree = 0;  // src: GUESS (medium)
                        do {
                            freeIdx = (freeIdx - 1) & mask;
                            table->good = freeIdx;
                            freeSlot = arr + (unsigned long long)freeIdx * 0x20;
                            if (NEXTOF(freeSlot) != 0) freeSlot = prevFree;
                            prevFree = freeSlot;
                        } while (freeSlot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned homeHash[2];  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(homeHash, slot->key);
                    char* home = arr + (unsigned long long)((table->capacity - 1u) & homeHash[0]) * 0x20;  // src: GUESS (medium)
                    if ((char*)slot == home) {
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)srcEnt;
                        }
                        NEXTOF(freeSlot) = slot->next;
                        slot->next = (unsigned long long)freeSlot;
                    } else {
                        char* walk = (char*)NEXTOF(home);  // src: GUESS (medium)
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
                        *(Ent*)slot = *(Ent*)srcEnt;
                        slot->next = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        srcEnt += 0x20;
    }
    ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldArr);
}
