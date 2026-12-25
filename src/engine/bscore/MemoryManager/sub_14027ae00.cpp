// name: BSTHashMap<u32,u64>::grow  // src: GUESS (confidence: medium) (capacity doubling, re-insert of occupied entries)
// sub_14027ae00 -- BSTHashMap<u32, u64> (scatter table, see sub_14027a850) grow: double the capacity (8 when empty),
// allocate the new entry block from the MemoryManager (unk_14369a810, lazily initialised through sub_140cde810),
// reset capacity/free/cursor to the new size, clear every entry's next, re-insert each occupied old entry (same
// placement rule as insert; entries are copied with an inlined memcpy_s) and free the old block.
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

static __forceinline void copy_entry(Entry* dst, const Entry* src) {  // memcpy_s(dst, 0x18, src, 0x18)
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = EINVAL;
        _invalid_parameter_noinfo();
    }
}

extern "C" void* sub_14027ae00(Map* m) {
    unsigned oldCap = m->cap;  // src: GUESS (high) (read from m->cap before reset)
    Entry* old = m->entries;  // src: GUESS (high) (old block, freed at the end)
    unsigned cap = oldCap ? 2 * oldCap : 8;  // src: GUESS (high) (doubled, 8 when empty)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* tab = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * cap, 0, 0);  // src: GUESS (high) (new entry block)
    m->entries = tab;
    m->cap = cap;
    m->free = cap;
    m->cursor = cap;
    if (tab) {
        for (unsigned n = cap; n; --n, ++tab) tab->next = 0;
    }
    if (!old) return tab;
    for (Entry* e = old; oldCap; ++e) {  // src: GUESS (medium) (walks the old block)
        --oldCap;
        if (!e->next) continue;
        unsigned h;
        BSCRC32_CRC_4Bytes(&h, e->key);
        Entry* t = m->entries;  // src: GUESS (medium) (new table)
        if (!t) continue;
        unsigned mask = m->cap - 1;  // src: GUESS (high) (power-of-two mask)
        Entry* slot = &t[h & mask];  // src: GUESS (medium) (natural home slot)
        if (!slot->next) {
            *slot = *e;
            slot->next = m->sentinel;
            --m->free;
            continue;
        }
        unsigned nfree = m->free;
        Entry* fe = 0;  // src: GUESS (medium) (free entry found by cursor scan)
        if (nfree) {
            unsigned i = m->cursor;
            do {
                i = mask & (i - 1);
                m->cursor = i;
                fe = &t[i];
                if (fe->next) fe = 0;
            } while (!fe);
            m->free = nfree - 1;
        }
        unsigned h2;
        BSCRC32_CRC_4Bytes(&h2, slot->key);
        Entry* home = &t[h2 & (m->cap - 1)];  // src: GUESS (medium) (home slot of the occupant)
        if (slot == home) {
            copy_entry(fe, e);
            fe->next = slot->next;
            slot->next = fe;
        } else {
            Entry* prev = home;  // src: GUESS (medium) (predecessor of slot in chain)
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
