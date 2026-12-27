// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new 24-byte entry array, reinserts old live entries, frees old array)
// sub_14031afa0: BSTScatterTable grow and rehash (24-byte entries, 32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

// mm = MemoryManager instance (global DAT_14369a810); sub_140cde250 = MemoryManager::GetThreadScrapHeap (alloc)
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// sub_140cde6a0 = MemoryManager::Deallocate
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Entry {
    unsigned int key;
    unsigned int pad4;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};
}  // namespace

namespace {
// the process allocator; its one-time setup runs first while the fence word is not yet 2
MemoryManager& Allocator_14031afa0() {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Instance_cbuffer;
}

// GetNewEntry: the free cursor walks down from the back of the table to the next empty slot (null if none)
Entry* FreeSlot_14031afa0(Table* self, Entry* table) {
    Entry* found = nullptr;
    uint32_t freeCount = self->freeCount;
    if (freeCount) {
        uint32_t mask = self->capacity - 1;
        do {
            self->freeOffset = (self->freeOffset - 1) & mask;
            Entry* candidate = &table[self->freeOffset];
            if (!candidate->next)
                found = candidate;
        } while (!found);
        self->freeCount = freeCount - 1;
    }
    return found;
}
}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_31afa0.cpp)
extern "C" void sub_14031afa0(Table* self) {
    uint32_t oldSize = self->capacity;
    Entry* oldEntries = self->entries;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&Allocator_14031afa0(), sizeof(Entry) * newSize, 0, false);
    self->entries = newEntries;
    self->capacity = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // clear all next links in the new bucket array
    if (newEntries) {
        Entry* slot = newEntries;
        for (uint32_t i = newSize; i != 0; --i) {
            slot->next = nullptr;
            ++slot;
        }
    }

    // reinsert live entries from the old array
    if (oldEntries) {
        Entry* entry = oldEntries;
        while (oldSize--) {
            if (entry->next) {
                unsigned int hash;
                BSCRC32_CRC_4Bytes(&hash, entry->key);
                Entry* table = self->entries;
                if (table) {
                    Entry* target = &table[hash & (self->capacity - 1)];
                    if (!target->next) {
                        *target = *entry;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // the home slot is taken: the displaced entry moves to a free slot
                        Entry* fresh = FreeSlot_14031afa0(self, table);
                        unsigned int homeHash;
                        BSCRC32_CRC_4Bytes(&homeHash, target->key);
                        Entry* home = &table[homeHash & (self->capacity - 1)];
                        if (target == home) {
                            memcpy_s(fresh, sizeof(Entry), entry, sizeof(Entry));
                            fresh->next = target->next;
                            target->next = fresh;
                        } else {
                            Entry* prev = home;
                            while (prev->next != target)
                                prev = prev->next;
                            memcpy_s(fresh, sizeof(Entry), target, sizeof(Entry));
                            prev->next = fresh;
                            memcpy_s(target, sizeof(Entry), entry, sizeof(Entry));
                            target->next = self->sentinel;
                        }
                    }
                }
            }
            ++entry;
        }
        // free the old bucket array
        Allocator_14031afa0().Deallocate(oldEntries, false);
    }
}
