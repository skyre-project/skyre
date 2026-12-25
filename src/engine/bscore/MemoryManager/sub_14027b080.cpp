// name: BSTHashMap<u32,u64>::grow  // src: GUESS (confidence: high) (cloned from sub_14027ae00, which the known-names list gives as BSTHashMap<u32,u64>::grow)
// sub_14027b080: cloned from sub_14027ae00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14027b080 -- BSTHashMap<u32, u64> (scatter table, see sub_14027a850) grow: double the capacity (8 when empty),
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

extern "C" void* sub_14027b080(Map* hashMap /* src: GUESS (high) (grow is called on the map) */) {
    unsigned oldCap = hashMap->cap;
    Entry* oldEntries = hashMap->entries;  // src: GUESS (high) (old block, freed at the end)
    unsigned cap = oldCap ? 2 * oldCap : 8;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * cap, 0, 0);  // src: GUESS (high) (new entry block)
    hashMap->entries = newEntries;
    hashMap->cap = cap;
    hashMap->free = cap;
    hashMap->cursor = cap;
    if (newEntries) {
        for (unsigned n = cap; n; --n, ++newEntries) newEntries->next = 0;
    }
    if (!oldEntries) return newEntries;
    for (Entry* oldEntry = oldEntries; oldCap; ++oldEntry) {  // src: GUESS (medium) (walks the old block)
        --oldCap;
        if (!oldEntry->next) continue;
        unsigned hash;  // src: GUESS (medium) (hash of the key)
        BSCRC32_CRC_4Bytes(&hash, oldEntry->key);
        Entry* table = hashMap->entries;  // src: GUESS (medium) (current table during reinsertion)
        if (!table) continue;
        unsigned mask = hashMap->cap - 1;
        Entry* slot = &table[hash & mask];
        if (!slot->next) {
            *slot = *oldEntry;
            slot->next = hashMap->sentinel;
            --hashMap->free;
            continue;
        }
        unsigned nfree = hashMap->free;
        Entry* freeEntry = 0;  // src: GUESS (medium) (free slot found by scanning down from the cursor)
        if (nfree) {
            unsigned i = hashMap->cursor;
            do {
                i = mask & (i - 1);
                hashMap->cursor = i;
                freeEntry = &table[i];
                if (freeEntry->next) freeEntry = 0;
            } while (!freeEntry);
            hashMap->free = nfree - 1;
        }
        unsigned hash2;  // src: GUESS (medium) (hash of the occupant's key)
        BSCRC32_CRC_4Bytes(&hash2, slot->key);
        Entry* home = &table[hash2 & (hashMap->cap - 1)];  // src: GUESS (medium) (home bucket of the occupant)
        if (slot == home) {
            copy_entry(freeEntry, oldEntry);
            freeEntry->next = slot->next;
            slot->next = freeEntry;
        } else {
            Entry* prev = home;
            while (prev->next != slot) prev = prev->next;
            copy_entry(freeEntry, slot);
            prev->next = freeEntry;
            *slot = *oldEntry;
            slot->next = hashMap->sentinel;
        }
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, 0);
    return 0;
}
