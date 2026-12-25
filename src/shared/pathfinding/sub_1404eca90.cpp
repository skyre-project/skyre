// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates buckets, reinserts old entries with collision relocation, frees old ta)
// sub_1404eca90 -- hash-table grow/rehash (BSTScatterTable-style, 0x18-byte entries {key[2], next@+0x10}): allocate a table of 2x capacity (8 min), then re-insert every occupied old entry (collision-chain relocate), and free the old table.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct E {
    long long a, b;
    E* next;
};
}
extern "C" void sub_1404eca90(clib::BSTScatterTableBody* self) {
    int oldCap = self->capacity;  // src: GUESS (medium) old bucket count
    E* old = (E*)self->entries;  // src: GUESS (medium) old bucket array
    unsigned newCap = (unsigned)oldCap * 2;  // src: GUESS (high) doubled capacity
    if (oldCap == 0) newCap = 8;  // minimum table size
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    E* newTable = (E*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap * 0x18, 0, false);  // src: GUESS (medium) new bucket array
    self->entries = newTable;
    self->capacity = newCap;
    self->free = newCap;
    self->good = newCap;
    if (newTable && newCap) {
        E* cursor = newTable;  // src: GUESS (medium) iterator over new buckets
        unsigned remaining = newCap;  // src: GUESS (medium) buckets left to clear
        do {
            cursor->next = 0;
            ++cursor;
            --remaining;
        } while (remaining);
    }
    if (old) {
        E* src = old;  // src: GUESS (medium) current old entry
        while (oldCap != 0) {
            --oldCap;
            if (src->next != 0) {
                unsigned hash;  // src: GUESS (medium) hash of old key
                BSCRC32_CRC_8Bytes(&hash, src->a);
                E* table = (E*)self->entries;  // src: GUESS (medium) current bucket array
                if (table) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium) bucket index mask
                    E* slot = &table[mask & hash];  // src: GUESS (medium) home bucket for key
                    if (slot->next == 0) {
                        *slot = *src;
                        slot->next = (E*)self->sentinel;
                        self->free = self->free - 1;
                    } else {
                        E* freeSlot = 0;  // src: GUESS (medium) free bucket found by backward scan
                        if (self->free != 0) {
                            unsigned idx = self->good;  // src: GUESS (medium) backward scan index
                            E* prevFree = 0;  // src: GUESS (low) previous candidate in scan
                            do {
                                idx = (idx - 1) & mask;
                                self->good = idx;
                                freeSlot = &table[idx];
                                if (freeSlot->next != 0) freeSlot = prevFree;
                                prevFree = freeSlot;
                            } while (freeSlot == 0);
                            self->free = self->free - 1;
                        }
                        unsigned homeHash;  // src: GUESS (medium) hash of occupant key
                        BSCRC32_CRC_8Bytes(&homeHash, slot->a);
                        E* home = &table[(self->capacity - 1) & homeHash];  // src: GUESS (medium) home bucket of occupant
                        if (slot == home) {
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *src;
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            E* prev = home;  // src: GUESS (medium) predecessor in collision chain
                            for (E* chain = home->next; chain != slot; chain = chain->next) prev = chain;  // src: GUESS (medium) walks chain to find predecessor
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *slot;
                            }
                            prev->next = freeSlot;
                            *slot = *src;
                            slot->next = (E*)self->sentinel;
                        }
                    }
                }
            }
            ++src;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(old, false);
    }
}
