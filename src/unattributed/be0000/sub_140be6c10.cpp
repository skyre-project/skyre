// sub_140be6c10 -- hash-table grow/rehash (scatter table, 0x18-byte entries, chain link at +0x10).
// name: HashTable::Rehash  // src: GUESS (confidence: medium) (doubling grow with coalesced-chain reinsert)
// Doubles capacity (min 8), re-inserts every live entry using coalesced-chain collision handling, frees the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140be6c10_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be6c10_newEntries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be6c10_newEntries) == 0x18, "Struct_140be6c10_newEntries layout");
}

namespace {
// Struct_140be6c10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be6c10_p {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // +10  src: GUESS (medium)
    unsigned long long nextEntryLink;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140be6c10_p) == 0x20, "Struct_140be6c10_p layout");
}

namespace {
// Struct_140be6c10_freeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be6c10_freeSlot {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be6c10_freeSlot) == 0x18, "Struct_140be6c10_freeSlot layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140be6c10_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be6c10_slot {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be6c10_slot) == 0x18, "Struct_140be6c10_slot layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Ent {
    char b[0x18];
};
}
// Chain link of an entry; 0 means the slot is free.
struct NextOf {
    unsigned char _pad_0[0x10];
    unsigned long long next;
};  // 10; src: SHAPE
#define NEXTOF(p) (((NextOf*)(p))->next)
extern "C" void sub_140be6c10(clib::BSTScatterTableBody* table /* src: GUESS (high) (hash table object, capacity at +4, entries at +0x20) */) {
    int oldCapacity = table->capacity;  // src: GUESS (high)
    char* oldEntries = (char*)table->entries;  // src: GUESS (high)
    unsigned long long newCapU = (unsigned)(oldCapacity * 2);  // src: GUESS (medium)
    if (oldCapacity == 0) newCapU = 8;
    int newCapacity = newCapU;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140be6c10_newEntries* newEntries = (Struct_140be6c10_newEntries*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, newCapU * 0x18, 0, 0);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newEntries != 0 && newCapacity != 0) {
        // Clear the chain link of every new slot.
        Struct_140be6c10_p* p = (Struct_140be6c10_p*)&newEntries->next;  // src: GUESS (medium)
        do {
            *(unsigned long long*)p = 0;
            p = (Struct_140be6c10_p*)&p->nextEntryLink;
            newCapU = (unsigned)((int)newCapU - 1);
        } while ((unsigned)newCapU != 0);
    }
    if (oldEntries == 0) return;
    char* cur = oldEntries;  // src: GUESS (medium)
    while (oldCapacity != 0) {
        oldCapacity = oldCapacity - 1;
        if (NEXTOF(cur) != 0) {
            // Re-insert each live entry at its home slot, displacing or chaining on collision.
            unsigned hash[2];  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(hash, *(long long*)cur);
            char* base = (char*)table->entries;  // src: GUESS (high)
            if (base != 0) {
                unsigned mask = table->capacity - 1u;  // src: GUESS (high)
                Struct_140be6c10_slot* slot = (Struct_140be6c10_slot*)&((Struct_Holder_cap_el*)base)[(unsigned long long)(mask & hash[0])];  // src: GUESS (medium)
                if (slot->next == 0) {
                    *(Ent*)slot = *(Ent*)cur;
                    slot->next = (unsigned long long)table->sentinel;
                    table->free = table->free - 1;
                } else {
                    // Home slot taken: find a free slot from the top of the table.
                    Struct_140be6c10_freeSlot* freeSlot = 0;  // src: GUESS (medium)
                    if (table->free != 0) {
                        unsigned idx = table->good;  // src: GUESS (medium)
                        Struct_140be6c10_freeSlot* prev = 0;  // src: GUESS (medium)
                        do {
                            idx = (idx - 1) & mask;
                            table->good = idx;
                            freeSlot = (Struct_140be6c10_freeSlot*)&((Struct_Holder_cap_el*)base)[(unsigned long long)idx];
                            if (freeSlot->next != 0) freeSlot = prev;
                            prev = freeSlot;
                        } while (freeSlot == 0);
                        table->free = table->free - 1;
                    }
                    unsigned hash2[2];  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(hash2, slot->key);
                    char* home = (char*)&((Struct_Holder_cap_el*)base)[(unsigned long long)((table->capacity - 1u) & hash2[0])];  // src: GUESS (medium)
                    if ((char*)slot == home) {
                        if (freeSlot == 0) {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(Ent*)freeSlot = *(Ent*)cur;
                        }
                        freeSlot->next = slot->next;
                        slot->next = (unsigned long long)freeSlot;
                    } else {
                        // Occupant is not in its home chain: walk the chain to unlink it and move it.
                        char* q = (char*)NEXTOF(home);  // src: GUESS (medium)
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
                        *(Ent*)slot = *(Ent*)cur;
                        slot->next = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        cur += 0x18;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, 0);
}
