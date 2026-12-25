// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, rehashes entries, frees old storage)
// sub_140cd3a50 -- BSTScatterTable-style rehash: grow to 2x capacity (min 8), re-insert old entries
// (24-byte entries: 16-byte key/value payload + chain link), free the old storage.
// Hash = sub_140ce2570 (32-bit key); entry size 24.
#include "types/MemoryManager.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned long long u64;
struct Entry {
    unsigned k, a, b, c;
    Entry* next;
};
struct Table {
    unsigned pad0, capacity, freeCount, good;
    Entry* sentinel;
    u64 pad18;
    Entry* entries;
};
extern "C" {
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // MemoryManager::GetThreadScrapHeap
void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
__declspec(dllimport) int* __cdecl _errno(void);
__declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
}

extern "C" void sub_140cd3a50(Table* self) {
    unsigned oldCap = self->capacity;
    Entry* old = self->entries;
    unsigned newCap = oldCap * 2;
    if (newCap == 0) {
        _ReadWriteBarrier();
        newCap = 8;
    }  // minimum capacity of 8
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // lazy one-time init
    Entry* ne = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (u64)newCap * 24, 0, 0);
    self->entries = ne;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->good = newCap;
    if (ne && newCap) {
        Entry* p = ne;
        unsigned n = newCap;
        do {
            p->next = 0;
            ++p;
        } while (--n);  // clear all chain links
    }
    if (!old) return;
    Entry* src = old;
    while (oldCap) {
        --oldCap;
        if (src->next) {
            unsigned h;
            BSCRC32_CRC_4Bytes(&h, src->k);
            Entry* tbl = self->entries;
            if (tbl) {
                unsigned mask = self->capacity - 1;
                Entry* slot = &tbl[h & mask];
                if (slot->next == 0) {
                    *slot = *src;
                    slot->next = self->sentinel;
                    --self->freeCount;
                } else {
                    Entry* freeSlot = 0;
                    if (self->freeCount) {
                        unsigned fc = self->freeCount;
                        unsigned g = self->good;
                        do {
                            g = (g - 1) & mask;
                            self->good = g;
                            Entry* cand = &tbl[g];
                            freeSlot = cand->next ? freeSlot : cand;
                        } while (!freeSlot);
                        self->freeCount = fc - 1;
                    }
                    unsigned h2;
                    BSCRC32_CRC_4Bytes(&h2, slot->k);
                    Entry* home = &tbl[(self->capacity - 1) & h2];
                    if (slot == home) {
                        if (!freeSlot) {
                            *_errno() = 22;
                            _invalid_parameter_noinfo();
                        } else
                            *freeSlot = *src;
                        freeSlot->next = slot->next;
                        slot->next = freeSlot;
                    } else {
                        Entry* prev = home;
                        Entry* n = prev->next;
                        while (n != slot) {
                            prev = n;
                            n = n->next;
                        }
                        if (!freeSlot) {
                            *_errno() = 22;
                            _invalid_parameter_noinfo();
                        } else
                            *freeSlot = *slot;
                        prev->next = freeSlot;
                        *slot = *src;
                        slot->next = self->sentinel;
                    }
                }
            }
        }
        ++src;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(old, 0);  // free the old storage
}
