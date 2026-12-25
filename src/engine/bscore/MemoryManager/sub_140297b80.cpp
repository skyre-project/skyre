// name: ScatterTable::Grow  // src: GUESS (confidence: low) (doubles capacity, rehashes entries)
// sub_140297b80 -- hash-table grow/rehash (scatter table, 0x10-byte entries, chain link at +0x8).
// Doubles capacity (min 8), re-inserts every live entry using coalesced-chain collision handling, frees the old array.
#include "types/MemoryManager.h"

namespace {
// Struct_NEXTOF_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NEXTOF_p {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140297b80_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140297b80_newEntries {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140297b80_newEntries) == 0x10, "Struct_140297b80_newEntries layout");
}

namespace {
// Struct_140297b80_clearCursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140297b80_clearCursor {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140297b80_clearCursor) == 0x18, "Struct_140297b80_clearCursor layout");
}

namespace {
// Struct_140297b80_freeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140297b80_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140297b80_freeSlot) == 0x10, "Struct_140297b80_freeSlot layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140297b80_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140297b80_slot {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140297b80_slot) == 0x10, "Struct_140297b80_slot layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570: 32-bit key hash (retail), not the 64-bit sub_140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    char b[0x10];
};
}
#define NEXTOF(p) (((Struct_NEXTOF_p*)p)->unk08)
extern "C" void sub_140297b80(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCap = table->capacity;  // src: GUESS (medium)
    char* oldEntries = (char*)table->entries;  // src: GUESS (medium)
    unsigned long long newCap = (unsigned)(oldCap * 2);  // src: GUESS (medium)
    if (oldCap == 0) newCap = 8;
    int newCap32 = newCap;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140297b80_newEntries* newEntries = (Struct_140297b80_newEntries*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, newCap * 0x10, 0, 0);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCap32;
    table->free = newCap32;
    table->good = newCap32;
    if (newEntries != 0 && newCap32 != 0) {
        // zero the chain link of every new slot
        Struct_140297b80_clearCursor* clearCursor = (Struct_140297b80_clearCursor*)&newEntries->unk08;  // src: GUESS (high)
        do {
            *(unsigned long long*)clearCursor = 0;
            clearCursor = (Struct_140297b80_clearCursor*)&clearCursor->unk10;
            newCap = (unsigned)((int)newCap - 1);
        } while ((unsigned)newCap != 0);
    }
    if (oldEntries == 0) return;
    char* entry = oldEntries;  // src: GUESS (medium)
    while (oldCap != 0) {
        oldCap = oldCap - 1;
        if (NEXTOF(entry) != 0) {
            unsigned hashWords[2];  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(hashWords, *(int*)entry);
            char* buckets = (char*)table->entries;  // src: GUESS (medium)
            if (buckets != 0) {
                unsigned mask = table->capacity - 1u;  // src: GUESS (medium)
                Struct_140297b80_slot* slot = (Struct_140297b80_slot*)&((Struct_TES_interiorCell_el_2*)buckets)[(unsigned long long)(mask & hashWords[0])];  // src: GUESS (medium)
                if (slot->unk08 == 0) {
                    *(Ent*)slot = *(Ent*)entry;
                    slot->unk08 = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    Struct_140297b80_freeSlot* freeSlot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned freeIdx = table->good;  // src: GUESS (medium)
                        Struct_140297b80_freeSlot* prevCandidate = 0;  // src: GUESS (low)
                        do {
                            freeIdx = (freeIdx - 1) & mask;
                            table->good = freeIdx;
                            freeSlot = (Struct_140297b80_freeSlot*)&((Struct_TES_interiorCell_el_2*)buckets)[(unsigned long long)freeIdx];
                            if (freeSlot->unk08 != 0) freeSlot = prevCandidate;
                            prevCandidate = freeSlot;
                        } while (freeSlot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned homeWords[2];  // src: GUESS (medium)
                    BSCRC32_CRC_4Bytes(homeWords, slot->unk00);
                    char* home = (char*)&((Struct_TES_interiorCell_el_2*)buckets)[(unsigned long long)((table->capacity - 1u) & homeWords[0])];  // src: GUESS (medium)
                    if ((char*)slot == home) {
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)entry;
                        }
                        freeSlot->unk08 = slot->unk08;
                        slot->unk08 = (unsigned long long)freeSlot;
                    } else {
                        char* chainCur = (char*)NEXTOF(home);  // src: GUESS (medium)
                        while (chainCur != (char*)slot) {
                            home = chainCur;
                            chainCur = (char*)NEXTOF(chainCur);
                        }
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)slot;
                        }
                        NEXTOF(home) = (unsigned long long)freeSlot;
                        *(Ent*)slot = *(Ent*)entry;
                        slot->unk08 = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        entry += 0x10;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, 0);
}
