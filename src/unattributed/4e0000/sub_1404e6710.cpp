// name: ScatterTable::Grow  // src: GUESS (confidence: medium) (2x capacity rehash, 0x18-byte entries)
// sub_1404e6710 -- hash-table grow/rehash (BSTScatterTable-style, 0x18-byte entries {key[2], next@+0x10}): allocate a table of 2x capacity (8 min), then re-insert every occupied old entry (collision-chain relocate), and free the old table.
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
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1404e6710(clib::BSTScatterTableBody* self) {
    int oldCap = self->capacity;  // src: GUESS (high) (current capacity field)
    E* oldTable = (E*)self->entries;  // src: GUESS (high) (entry array pointer)
    unsigned newCap = (unsigned)oldCap * 2;  // src: GUESS (high) (doubled capacity)
    if (oldCap == 0) newCap = 8;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    E* tbl = (E*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap * 0x18, 0, false);  // src: GUESS (high) (new entry array, MemoryManager::GetThreadScrapHeap)
    self->entries = tbl;
    self->capacity = newCap;
    self->free = newCap;
    self->good = newCap;
    if (tbl && newCap) {
        E* cur = tbl;  // src: GUESS (medium) (zeroing cursor)
        unsigned remaining = newCap;  // src: GUESS (medium) (zeroing counter)
        do {
            cur->next = 0;
            ++cur;
            --remaining;
        } while (remaining);
    }
    if (oldTable) {
        E* p = oldTable;  // src: GUESS (medium) (old-entry cursor)
        while (oldCap != 0) {
            --oldCap;
            if (p->next != 0) {
                unsigned h;  // src: GUESS (medium) (hash of old key)
                BSCRC32_CRC_8Bytes(&h, p->a);  // CRC32 hash of the key
                E* t = (E*)self->entries;  // src: GUESS (medium) (current table)
                if (t) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (high) (capacity - 1)
                    E* slot = &t[mask & h];  // src: GUESS (medium) (home bucket for key)
                    if (slot->next == 0) {
                        *slot = *p;
                        slot->next = (E*)self->sentinel;
                        self->free = self->free - 1;
                    } else {
                        E* fs = 0;  // src: GUESS (medium) (free slot)
                        if (self->free != 0) {
                            unsigned idx = self->good;  // src: GUESS (medium) (free-slot scan index)
                            E* prevc = 0;  // src: GUESS (low) (previous free candidate)
                            do {
                                idx = (idx - 1) & mask;
                                self->good = idx;
                                fs = &t[idx];
                                if (fs->next != 0) fs = prevc;
                                prevc = fs;
                            } while (fs == 0);
                            self->free = self->free - 1;
                        }
                        unsigned slotHash;  // src: GUESS (medium) (hash of colliding key)
                        BSCRC32_CRC_8Bytes(&slotHash, slot->a);
                        E* home = &t[(self->capacity - 1) & slotHash];  // src: GUESS (medium) (colliding entry's home bucket)
                        if (slot == home) {
                            if (fs == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *fs = *p;
                            }
                            fs->next = slot->next;
                            slot->next = fs;
                        } else {
                            E* prev = home;  // src: GUESS (medium) (predecessor in chain)
                            for (E* c = home->next; c != slot; c = c->next) prev = c;  // src: GUESS (medium) (chain walker)
                            if (fs == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *fs = *slot;
                            }
                            prev->next = fs;
                            *slot = *p;
                            slot->next = (E*)self->sentinel;
                        }
                    }
                }
            }
            ++p;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);  // MemoryManager::Deallocate of the old table
    }
}
