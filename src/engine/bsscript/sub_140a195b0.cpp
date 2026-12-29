// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates bucket array, rehashes old entries into new table)
// sub_140a195b0: BSTScatterTable grow/rehash for 24-byte entries (u64 key, u64 value, Node* next)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0



extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

// Hands out the process memory manager and runs its one-time setup first while the state word is not yet 2.
__forceinline MemoryManager* MemoryManager_Instance_140a195b0() {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return &MemoryManager_Instance_cbuffer;
}

// Takes a free slot, scanning down from the last one handed out; the cursor and the free count move with it.
__forceinline Entry* GetNewEntry_140a195b0(Table* self, Entry* table) {
    Entry* entry = nullptr;
    uint32_t freeCount = self->freeCount;
    if (freeCount) {
        uint32_t mask = self->capacity - 1;
        do {
            self->lastFree = (self->lastFree - 1) & mask;
            Entry* cand = &table[self->lastFree];  // src: GUESS (low) candidate slot
            if (!cand->next) {
                entry = cand;
            }
        } while (!entry);
        self->freeCount = freeCount - 1;
    }
    return entry;
}

}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_a195b0.cpp)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a195b0(Table* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (medium) old bucket count
    Entry* oldEntries = self->entries;  // src: GUESS (medium) old bucket array
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (high) doubles, minimum 8

    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_140a195b0(), sizeof(Entry) * (uint64_t)newCap, 0, false);  // src: GUESS (medium) new bucket array
    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    // Clear every new entry's next pointer; entries are 24 bytes apart.
    if (newEntries) {
        Entry* slot = newEntries;  // src: GUESS (medium) walks the new buckets
        for (uint32_t i = newCap; i != 0; --i) {
            slot->next = nullptr;
            ++slot;
        }
    }

    if (oldEntries) {
        Entry* cur = oldEntries;  // src: GUESS (medium) current old entry
        while (oldCap--) {
            if (cur->next) {
                uint32_t keyHash;  // src: GUESS (low) hash of cur->key
                BSCRC32_CRC_8Bytes(&keyHash, cur->key);
                Entry* table = self->entries;  // src: GUESS (medium) new bucket array
                if (table) {
                    Entry* target = &table[keyHash & (self->capacity - 1)];  // src: GUESS (medium) home bucket
                    if (!target->next) {
                        memcpy_s(target, sizeof(Entry), cur, sizeof(Entry));
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* freeSlot = GetNewEntry_140a195b0(self, table);  // src: GUESS (medium) free slot found by scan
                        uint32_t occupantHash;  // src: GUESS (low) hash of target->key
                        BSCRC32_CRC_8Bytes(&occupantHash, target->key);
                        Entry* natural = &table[occupantHash & (self->capacity - 1)];  // src: GUESS (medium) natural bucket of occupant
                        if (target == natural) {
                            memcpy_s(freeSlot, sizeof(Entry), cur, sizeof(Entry));
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            // Walk the occupant's chain to find its predecessor.
                            Entry* prev = natural;
                            while (prev->next != target) {  // src: GUESS (medium) chain walk
                                prev = prev->next;
                            }
                            memcpy_s(freeSlot, sizeof(Entry), target, sizeof(Entry));
                            prev->next = freeSlot;
                            memcpy_s(target, sizeof(Entry), cur, sizeof(Entry));
                            target->next = self->sentinel;
                        }
                    }
                }
            }
            ++cur;
        }
        MemoryManager_Instance_140a195b0()->Deallocate(oldEntries, false);
    }
}
