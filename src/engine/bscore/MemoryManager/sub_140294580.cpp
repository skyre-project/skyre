// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity with min 8, rehashes live entries via coalesced chains, frees old array; filed unde)
// sub_140294580 -- hash-table grow/rehash (scatter table, 0x10-byte entries, chain link at +0x8).
// Doubles capacity (min 8), re-inserts every live entry using coalesced-chain collision handling, frees the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"

#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}
struct MemoryManager;

namespace {
// Struct_140294580_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140294580_newEntries {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140294580_newEntries) == 0x10, "Struct_140294580_newEntries layout");
}

namespace {
// Struct_140294580_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140294580_p {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // +08
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140294580_p) == 0x18, "Struct_140294580_p layout");
}
namespace {
// Struct_140294580_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140294580_slot {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140294580_slot) == 0x10, "Struct_140294580_slot layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570: 32-bit key hash (int keys; retail uses this, not the 64-bit sub_140ce25f0)
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    char b[0x10];
};
}
struct NextOf {
    unsigned char _pad_0[0x8];
    unsigned long long next;
};  // 08; src: SHAPE
#define NEXTOF(p) (((NextOf*)(p))->next)
extern "C" void sub_140294580(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldcap = table->capacity;
    char* oldEntries = (char*)table->entries;  // src: GUESS (medium)
    unsigned long long nc = (unsigned)(oldcap * 2);
    if (oldcap == 0) nc = 8;
    int ncap = nc;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140294580_newEntries* newEntries = (Struct_140294580_newEntries*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, nc * 0x10, 0, 0);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = ncap;
    table->free = ncap;
    table->good = ncap;
    if (newEntries != 0 && ncap != 0) {
        Struct_140294580_p* p = (Struct_140294580_p*)&newEntries->next;
        do {
            *(unsigned long long*)p = 0;
            p = (Struct_140294580_p*)&p->unk10;
            nc = (unsigned)((int)nc - 1);
        } while ((unsigned)nc != 0);
    }
    if (oldEntries == 0) return;
    char* entry = oldEntries;  // src: GUESS (medium)
    while (oldcap != 0) {
        oldcap = oldcap - 1;
        if (NEXTOF(entry) != 0) {
            unsigned hash[2];  // src: GUESS (low)
            BSCRC32_CRC_4Bytes(hash, *(int*)entry);
            char* base = (char*)table->entries;  // src: GUESS (medium)
            if (base != 0) {
                unsigned mask = table->capacity - 1u;  // src: GUESS (medium)
                Struct_140294580_slot* slot = (Struct_140294580_slot*)&((Struct_TES_interiorCell_el_2*)base)[(unsigned long long)(mask & hash[0])];  // src: GUESS (medium)
                if (slot->next == 0) {
                    *(Ent*)slot = *(Ent*)entry;
                    slot->next = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    char* freeSlot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned idx = table->good;
                        char* prev = 0;
                        do {
                            idx = (idx - 1) & mask;
                            table->good = idx;
                            freeSlot = (char*)&((Struct_TES_interiorCell_el_2*)base)[(unsigned long long)idx];
                            if (NEXTOF(freeSlot) != 0) freeSlot = prev;
                            prev = freeSlot;
                        } while (freeSlot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned hash2[2];  // src: GUESS (low)
                    BSCRC32_CRC_4Bytes(hash2, slot->key);
                    char* home = (char*)&((Struct_TES_interiorCell_el_2*)base)[(unsigned long long)((table->capacity - 1u) & hash2[0])];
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
                        *(Ent*)slot = *(Ent*)entry;
                        slot->next = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        entry += 0x10;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, 0);
}
