// name: NavMeshInfoMap::grow  // src: GUESS (confidence: medium) (same template as sub_14027ae00)
// sub_1404c7bb0 -- grow of the NavMeshInfoMap formID -> NavMeshInfo* scatter table (same template as sub_14027ae00):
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

extern "C" void* sub_1404c7bb0(Map* map /* src: GUESS (high) */) {
    unsigned oldCap = map->cap;
    Entry* oldEntries = map->entries;  // src: GUESS (medium)
    unsigned cap = oldCap ? 2 * oldCap : 8;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * cap, 0, 0);  // src: GUESS (medium)
    map->entries = newEntries;
    map->cap = cap;
    map->free = cap;
    map->cursor = cap;
    if (newEntries) {
        for (unsigned n = cap; n; --n, ++newEntries) newEntries->next = 0;
    }
    if (!oldEntries) return newEntries;
    for (Entry* oldEntry = oldEntries; oldCap; ++oldEntry) {  // src: GUESS (medium)
        --oldCap;
        if (!oldEntry->next) continue;
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash, oldEntry->key);
        Entry* table = map->entries;  // src: GUESS (medium)
        if (!table) continue;
        unsigned mask = map->cap - 1;
        Entry* slot = &table[hash & mask];
        if (!slot->next) {
            *slot = *oldEntry;
            slot->next = map->sentinel;
            --map->free;
            continue;
        }
        unsigned nfree = map->free;
        Entry* freeSlot = 0;  // src: GUESS (medium)
        if (nfree) {
            unsigned idx = map->cursor;  // src: GUESS (medium)
            do {
                idx = mask & (idx - 1);
                map->cursor = idx;
                freeSlot = &table[idx];
                if (freeSlot->next) freeSlot = 0;
            } while (!freeSlot);
            map->free = nfree - 1;
        }
        unsigned homeHash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&homeHash, slot->key);
        Entry* home = &table[homeHash & (map->cap - 1)];
        if (slot == home) {
            copy_entry(freeSlot, oldEntry);
            freeSlot->next = slot->next;
            slot->next = freeSlot;
        } else {
            Entry* prev = home;
            while (prev->next != slot) prev = prev->next;
            copy_entry(freeSlot, slot);
            prev->next = freeSlot;
            *slot = *oldEntry;
            slot->next = map->sentinel;
        }
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, 0);
    return 0;
}
