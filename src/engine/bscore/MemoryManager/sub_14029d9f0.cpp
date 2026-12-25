// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, rehashes live entries with coalesced chains, frees old array via MemoryManager::De)
// sub_14029d9f0 -- hash-table grow/rehash (scatter table, 0x18-byte entries, chain link at +0x10).
// Doubles capacity (min 8), re-inserts every live entry using coalesced-chain collision handling, frees the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"

#include <stdint.h>
#include "global_names.h"  // global names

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
struct MemoryManager;

namespace {
// Struct_14029d9f0_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029d9f0_newEntries {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14029d9f0_newEntries) == 0x18, "Struct_14029d9f0_newEntries layout");
}

namespace {
// Struct_14029d9f0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029d9f0_cursor {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14029d9f0_cursor) == 0x20, "Struct_14029d9f0_cursor layout");
}
namespace {
// Struct_14029d9f0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029d9f0_slot {
    int unk00;  // 00
    unsigned char _pad_4[0xC];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14029d9f0_slot) == 0x18, "Struct_14029d9f0_slot layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570: 32-bit key hash (retail), not the 64-bit sub_140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    char b[0x18];
};
}
#define NEXTOF(p) (((Struct_NEXTOF_p*)p)->unk10)
extern "C" void sub_14029d9f0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCap = table->capacity;  // src: GUESS (medium)
    char* oldEntries = (char*)table->entries;  // src: GUESS (medium)
    unsigned long long newCapWide = (unsigned)(oldCap * 2);  // src: GUESS (medium)
    if (oldCap == 0) newCapWide = 8;  // min capacity 8
    int newCap = newCapWide;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14029d9f0_newEntries* newEntries = (Struct_14029d9f0_newEntries*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, newCapWide * 0x18, 0, 0);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCap;
    table->free = newCap;
    table->good = newCap;
    if (newEntries != 0 && newCap != 0) {
        // clear the chain link of every new slot
        Struct_14029d9f0_cursor* cursor = (Struct_14029d9f0_cursor*)&newEntries->unk10;  // src: GUESS (medium)
        do {
            *(unsigned long long*)cursor = 0;
            cursor = (Struct_14029d9f0_cursor*)&cursor->unk18;
            newCapWide = (unsigned)((int)newCapWide - 1);
        } while ((unsigned)newCapWide != 0);
    }
    if (oldEntries == 0) return;
    char* entry = oldEntries;  // src: GUESS (medium)
    while (oldCap != 0) {
        oldCap = oldCap - 1;
        if (NEXTOF(entry) != 0) {
            unsigned hash[2];  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(hash, *(int*)entry);
            char* entries = (char*)table->entries;  // src: GUESS (medium)
            if (entries != 0) {
                unsigned capMask = table->capacity - 1u;  // src: GUESS (medium)
                Struct_14029d9f0_slot* slot = (Struct_14029d9f0_slot*)&((Struct_Holder_cap_el*)entries)[(unsigned long long)(capMask & hash[0])];
                if (slot->unk10 == 0) {
                    *(Ent*)slot = *(Ent*)entry;
                    slot->unk10 = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    // find a free slot scanning down from the free cursor
                    char* freeSlot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned freeIdx = table->good;  // src: GUESS (medium)
                        char* prevFree = 0;  // src: GUESS (medium)
                        do {
                            freeIdx = (freeIdx - 1) & capMask;
                            table->good = freeIdx;
                            freeSlot = (char*)&((Struct_Holder_cap_el*)entries)[(unsigned long long)freeIdx];
                            if (NEXTOF(freeSlot) != 0) freeSlot = prevFree;
                            prevFree = freeSlot;
                        } while (freeSlot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned homeHash[2];  // src: GUESS (medium)
                    BSCRC32_CRC_4Bytes(homeHash, slot->unk00);
                    char* homeSlot = (char*)&((Struct_Holder_cap_el*)entries)[(unsigned long long)((table->capacity - 1u) & homeHash[0])];  // src: GUESS (medium)
                    if ((char*)slot == homeSlot) {
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)entry;
                        }
                        NEXTOF(freeSlot) = slot->unk10;
                        slot->unk10 = (unsigned long long)freeSlot;
                    } else {
                        // walk the chain from home to find the predecessor of slot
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
                        *(Ent*)slot = *(Ent*)entry;
                        slot->unk10 = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        entry += 0x18;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, 0);
}
