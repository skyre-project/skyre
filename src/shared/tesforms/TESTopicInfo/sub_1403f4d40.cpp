// name: ScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity and rehashes entries)
// sub_1403f4d40 -- scatter-table grow/rehash (24-byte entries {key, value, next}, one of 9 identical instantiations).
// self: +4 capacity, +8 free count, +0xC free cursor, +0x10 sentinel "next" value, +0x20 entries.
// New capacity = 2 * old (8 when empty); allocates from the global MemoryManager, re-inserts every
// occupied old entry (open scatter with collision chains) and releases the old block.
#include "types/MemoryManager.h"
#include "types/_nested.h"
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_14369ac98[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* MemoryManager_Deallocate_de6a0(char* mm, void* p, bool aligned);  // 140cde6a0

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long val;
    unsigned long long next;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1403f4d40(clib::BSTScatterTableBody* self) {
    unsigned oldCap = self->capacity;  // src: GUESS (high) (old capacity field at +4)
    Entry* old = (Entry*)self->entries;  // src: GUESS (high) (old entries block at +0x20)
    unsigned newCap = oldCap * 2;  // src: GUESS (high) (doubled capacity)
    if (!oldCap)
        newCap = 8;
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Entry* fresh = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);  // src: GUESS (medium) (new entry block)
    self->entries = fresh;
    self->capacity = newCap;
    self->free = newCap;
    self->good = newCap;
    if (fresh)
        if (newCap) {
            Entry* e = fresh;  // src: GUESS (medium) (cursor used to clear next links)
            do {
                e->next = 0;
                ++e;
                --newCap;
            } while (newCap);
        }
    if (!old)
        return fresh;

    for (Entry* it = old; oldCap; ++it) {  // src: GUESS (medium) (iterates old entries)
        --oldCap;
        if (!it->next)
            continue;
        unsigned h;  // src: GUESS (low) (hash of key)
        BSCRC32_CRC_8Bytes(&h, it->key);
        Entry* tbl = (Entry*)self->entries;  // src: GUESS (medium) (current table)
        if (!tbl)
            continue;
        unsigned mask = self->capacity - 1;  // src: GUESS (medium) (capacity - 1)
        Entry* slot = tbl + (h & mask);  // src: GUESS (medium) (home slot for key)
        if (!slot->next) {
            slot->key = it->key;
            slot->val = it->val;
            slot->next = (unsigned long long)self->sentinel;
            --*(int*)&self->free;
            continue;
        }
        unsigned freeCount = self->free;  // src: GUESS (high) (free count field)
        Entry* spare = 0;  // src: GUESS (medium) (free entry taken from the cursor)
        if (freeCount) {
            unsigned cur = self->good;  // src: GUESS (medium) (free cursor)
            do {
                cur = mask & (cur - 1);
                self->good = cur;
                Entry* c = tbl + cur;  // src: GUESS (low) (candidate free entry)
                if (c->next)
                    c = spare;
                spare = c;
            } while (!spare);
            self->free = freeCount - 1;
        }
        unsigned altHash;  // src: GUESS (low) (hash of colliding key)
        BSCRC32_CRC_8Bytes(&altHash, slot->key);
        Entry* home = tbl + (altHash & (self->capacity - 1));  // src: GUESS (medium) (home slot of occupant)
        if (slot == home) {
            if (spare) {
                spare->key = it->key;
                spare->val = it->val;
                spare->next = slot->next;
                slot->next = (unsigned long long)spare;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
                *(volatile unsigned long long*)0x10 = slot->next;
                slot->next = 0;
            }
        } else {
            Entry* prev = home;  // src: GUESS (medium) (chain predecessor of slot)
            for (Entry* j = (Entry*)home->next; j != slot; j = (Entry*)j->next)  // src: GUESS (medium) (chain walker)
                prev = j;
            if (spare) {
                spare->key = slot->key;
                spare->val = slot->val;
                spare->next = slot->next;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            prev->next = (unsigned long long)spare;
            slot->key = it->key;
            slot->val = it->val;
            slot->next = (unsigned long long)self->sentinel;
        }
    }
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_Deallocate_de6a0((char*)&MemoryManager_Instance_cbuffer, old, false);
}
