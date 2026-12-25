// name: BSTHashMap<u32,u64>::Grow  // src: GUESS (confidence: high) (clone of sub_14027ae00 grow; doubles capacity, reallocates entries, re-inserts old entries, frees ol)
// sub_140cd3cd0: cloned from sub_14027ae00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140cd3cd0 -- BSTHashMap<u32, u64> (scatter table, see sub_14027a850) grow: double the capacity (8 when empty),
// allocate the new entry block from the MemoryManager (unk_14369a810, lazily initialised through sub_140cde810),
// reset capacity/free/cursor to the new size, clear every entry's next, re-insert each occupied old entry (same
// placement rule as insert; entries are copied with an inlined memcpy_s) and free the old block.
// Frees the old block via MemoryManager::Deallocate (sub_140cde6a0).
#include "types/MemoryManager.h"
#include <errno.h>
#include <stdlib.h>
namespace {
struct Entry {
    unsigned key;
    unsigned long long value;
    Entry* next;
};
struct Map {
    unsigned pad0;
    unsigned cap;
    unsigned free;
    unsigned cursor;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
};
}
extern "C" {
struct MemoryManager;
extern MemoryManager DAT_14369a810;  // MemoryManager singleton
extern int DAT_14369ac98;  // its init state (2 = ready)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);
}

static __forceinline void copy_entry(Entry* dst /* src: GUESS (medium) */, const Entry* src /* src: GUESS (medium) */) {  // memcpy_s(dst, 0x18, src, 0x18)
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = EINVAL;
        _invalid_parameter_noinfo();
    }
}

extern "C" void* sub_140cd3cd0(Map* m /* src: GUESS (medium) */) {
    unsigned oldCap = m->cap;  // src: GUESS (high)
    Entry* old = m->entries;  // src: GUESS (high)
    unsigned cap = oldCap ? 2 * oldCap : 8;  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* tab = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * cap, 0, 0);  // src: GUESS (high)
    m->entries = tab;
    m->cap = cap;
    m->free = cap;
    m->cursor = cap;
    if (tab) {
        for (unsigned n = cap; n; --n, ++tab) tab->next = 0;  // src: GUESS (medium)
    }
    if (!old) return tab;
    for (Entry* e = old; oldCap; ++e) {  // src: GUESS (medium)
        --oldCap;
        if (!e->next) continue;
        unsigned h;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&h, e->key);
        Entry* t = m->entries;  // src: GUESS (medium)
        if (!t) continue;
        unsigned mask = m->cap - 1;  // src: GUESS (medium)
        Entry* slot = &t[h & mask];  // src: GUESS (medium)
        if (!slot->next) {
            *slot = *e;
            slot->next = m->sentinel;
            --m->free;
            continue;
        }
        unsigned nfree = m->free;  // src: GUESS (medium)
        Entry* fe = 0;  // src: GUESS (medium)
        if (nfree) {
            unsigned i = m->cursor;  // src: GUESS (medium)
            do {
                i = mask & (i - 1);
                m->cursor = i;
                fe = &t[i];
                if (fe->next) fe = 0;
            } while (!fe);
            m->free = nfree - 1;
        }
        unsigned h2;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&h2, slot->key);
        Entry* home = &t[h2 & (m->cap - 1)];  // src: GUESS (medium)
        if (slot == home) {
            copy_entry(fe, e);
            fe->next = slot->next;
            slot->next = fe;
        } else {
            Entry* prev = home;  // src: GUESS (medium)
            while (prev->next != slot) prev = prev->next;
            copy_entry(fe, slot);
            prev->next = fe;
            *slot = *e;
            slot->next = m->sentinel;
        }
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(old, 0);
    return 0;
}
