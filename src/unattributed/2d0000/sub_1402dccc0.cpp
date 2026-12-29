// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates entries, reinserts old entries via hash, frees old storage)
// sub_1402dccc0 -- BSTScatterTable-style rehash: grow to 2x capacity (min 8), re-insert old entries
// (24-byte entries: 16-byte key/value payload + chain link), free the old storage.
// Hash = sub_140ce25f0 (64-bit key); entry size 16.
#include "types/MemoryManager.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned long long u64;
struct Entry {
    u64 k;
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
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void BSCRC32_CRC_8Bytes(unsigned* out, u64 key);
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
__declspec(dllimport) int* __cdecl _errno(void);
__declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1402dccc0(Table* self) {
    unsigned oldCap = self->capacity;  // src: GUESS (medium)
    Entry* old = self->entries;  // src: GUESS (medium)
    unsigned newCap = oldCap * 2;  // src: GUESS (medium)
    if (newCap == 0) {
        _ReadWriteBarrier();
        newCap = 8;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* ne = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (u64)newCap * 16, 0, 0);  // src: GUESS (medium)
    self->entries = ne;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->good = newCap;
    if (ne && newCap) {
        Entry* p = ne;  // src: GUESS (low)
        unsigned n = newCap;  // src: GUESS (low)
        do {
            p->next = 0;
            ++p;
        } while (--n);
    }
    if (!old) return;
    Entry* src = old;  // src: GUESS (medium)
    while (oldCap) {
        --oldCap;
        if (src->next) {
            unsigned h;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&h, src->k);
            Entry* tbl = self->entries;  // src: GUESS (medium)
            if (tbl) {
                unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                Entry* slot = &tbl[h & mask];  // src: GUESS (medium)
                if (slot->next == 0) {
                    *slot = *src;
                    slot->next = self->sentinel;
                    --self->freeCount;
                } else {
                    Entry* freeSlot = 0;  // src: GUESS (medium)
                    if (self->freeCount) {
                        unsigned fc = self->freeCount;  // src: GUESS (medium)
                        unsigned g = self->good;  // src: GUESS (medium)
                        do {
                            g = (g - 1) & mask;
                            self->good = g;
                            Entry* cand = &tbl[g];  // src: GUESS (medium)
                            freeSlot = cand->next ? freeSlot : cand;
                        } while (!freeSlot);
                        self->freeCount = fc - 1;
                    }
                    unsigned homeHash;  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(&homeHash, slot->k);
                    Entry* home = &tbl[(self->capacity - 1) & homeHash];  // src: GUESS (medium)
                    if (slot == home) {
                        if (!freeSlot) {
                            *_errno() = 22;
                            _invalid_parameter_noinfo();
                        } else
                            *freeSlot = *src;
                        freeSlot->next = slot->next;
                        slot->next = freeSlot;
                    } else {
                        Entry* prev = home;  // src: GUESS (medium)
                        Entry* n = prev->next;  // src: GUESS (medium)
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
    MemoryManager_Instance_cbuffer.Deallocate(old, 0);
}
