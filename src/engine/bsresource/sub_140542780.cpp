// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entry array, re-inserts old entries, frees old array)
// sub_140542780: BSTScatterTable<key, value> grow-and-rehash (0x18-byte entries {key, value, next}; capacity at
// +4, free count at +8, free-slot cursor at +0xC, end sentinel at +0x10, entry array at +0x20). Allocates a table of
// twice the capacity (8 when empty), re-inserts every live old entry and frees the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Ent {
    unsigned long long key;
    unsigned long long val;
    Ent* next;
};
__forceinline void Copy16(Ent* d, const Ent* s) {
    d->key = s->key;
    d->val = s->val;
}
// retail's checked-iterator failure path (a missing free slot): raises the invalid-parameter handler
__forceinline void BadParam() {
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
}
}  // namespace

extern "C" void sub_140542780(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCapacity = table->capacity;  // src: GUESS (medium)
    Ent* oldEntries = (Ent*)table->entries;  // src: GUESS (medium)
    unsigned newCapacity = 2 * oldCapacity;  // src: GUESS (medium)
    if (!oldCapacity)
        newCapacity = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Ent* newEntries = (Ent*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCapacity, 0, false);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newEntries && newCapacity) {
        Ent* cursor = newEntries;  // src: GUESS (medium)
        do {
            cursor->next = nullptr;
            ++cursor;
            --newCapacity;
        } while (newCapacity);
    }
    if (!oldEntries)
        return;
    Ent* old = oldEntries;  // src: GUESS (medium)
    for (; oldCapacity; ++old) {
        --oldCapacity;
        if (!old->next)
            continue;
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, old->key);
        Ent* entries = (Ent*)table->entries;  // src: GUESS (medium)
        if (!entries)
            continue;
        unsigned mask = table->capacity - 1;  // src: GUESS (medium)
        Ent* home = entries + (hash & (unsigned long long)mask);  // src: GUESS (medium)
        if (!home->next) {
            Copy16(home, old);
            home->next = old->next;
            home->next = (Ent*)table->sentinel;
            --*(int*)&table->free;
            continue;
        }
        unsigned freeCount = table->free;  // src: GUESS (medium)
        Ent* freeSlot = nullptr;  // src: GUESS (medium)
        if (freeCount) {
            unsigned freeIndex = table->good;  // src: GUESS (medium)
            Ent* candidate;  // src: GUESS (medium)
            do {
                freeIndex = mask & (freeIndex - 1);
                table->good = freeIndex;
                candidate = entries + freeIndex;
                if (candidate->next)
                    candidate = freeSlot;
                freeSlot = candidate;
            } while (!candidate);
            table->free = freeCount - 1;
        }
        unsigned homeHash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&homeHash, home->key);
        Ent* homeStart = entries + (homeHash & (unsigned long long)(*(int*)&table->capacity - 1));  // src: GUESS (medium)
        if (home == homeStart) {
            if (freeSlot) {
                Copy16(freeSlot, old);
                freeSlot->next = old->next;
                freeSlot->next = home->next;
                home->next = freeSlot;
            } else {
                BadParam();
                *(Ent* volatile*)0x10 = home->next;
                home->next = nullptr;
            }
        } else {
            for (Ent* walk = homeStart->next; walk != home; walk = walk->next)  // src: GUESS (medium)
                homeStart = walk;
            if (freeSlot) {
                Copy16(freeSlot, home);
                freeSlot->next = home->next;
            } else {
                BadParam();
            }
            homeStart->next = freeSlot;
            Copy16(home, old);
            home->next = old->next;
            home->next = (Ent*)table->sentinel;
        }
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
}
