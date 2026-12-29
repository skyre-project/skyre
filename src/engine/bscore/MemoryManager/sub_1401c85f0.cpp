// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes live entries via key hash, frees old buffer)
// sub_1401c85f0: BSTScatterTable grow and rehash (16-byte entries, 32-bit key hash sub_140ce2570)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Entry {
    unsigned int key;
    unsigned int pad;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int freeOffset;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};
// one-time setup of the process allocator; the state word is read as a plain int, as the original does
inline void Guard_1401c85f0() {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}
// the next free slot, searched backwards from the last-free cursor; null when none is left
inline Entry* FreeSlot_1401c85f0(Table* self, Entry* table) {
    Entry* found = nullptr;
    unsigned int freeCount = self->freeCount;
    if (freeCount) {
        unsigned int mask = self->capacity - 1;
        do {
            self->freeOffset = (self->freeOffset - 1) & mask;
            Entry* cand = &table[self->freeOffset];
            if (!cand->next)
                found = cand;
        } while (!found);
        self->freeCount = freeCount - 1;
    }
    return found;
}
}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_1c85f0.cpp)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1401c85f0(Table* self) {
    // grow capacity by doubling; an empty table starts at 8 slots
    unsigned int oldCap = self->capacity;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    unsigned int newCap = oldCap ? oldCap * 2 : 8;  // src: GUESS (medium)

    Guard_1401c85f0();
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 16ULL * newCap, 0, false);  // src: GUESS (medium)
    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // chain every new slot's next pointer to null
    if (newEntries) {
        Entry* slot = newEntries;  // src: GUESS (low)
        for (unsigned int count = newCap; count != 0; --count) {
            slot->next = nullptr;
            ++slot;
        }
    }

    // rehash: move each live entry from the old table into the new one
    if (oldEntries) {
        Entry* cur = oldEntries;  // src: GUESS (medium)
        while (oldCap--) {
            if (cur->next) {
                unsigned int hash;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&hash, cur->key);
                Entry* table = self->entries;  // src: GUESS (medium)
                if (table) {
                    unsigned int mask = self->capacity - 1;  // src: GUESS (medium)
                    Entry* slot = &table[hash & mask];  // src: GUESS (medium)
                    if (!slot->next) {
                        *slot = *cur;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // collision: take a free slot from the back of the table
                        Entry* freeSlot = FreeSlot_1401c85f0(self, table);  // src: GUESS (low)

                        unsigned int homeHash;  // src: GUESS (low)
                        BSCRC32_CRC_4Bytes(&homeHash, slot->key);
                        Entry* head = &table[homeHash & (self->capacity - 1)];  // src: GUESS (medium)
                        if (slot == head) {
                            if (!freeSlot) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *cur;
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            Entry* prev = head;  // src: GUESS (low)
                            while (prev->next != slot)
                                prev = prev->next;
                            if (!freeSlot) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *freeSlot = *slot;
                            }
                            prev->next = freeSlot;
                            *slot = *cur;
                            slot->next = self->sentinel;
                        }
                    }
                }
            }
            ++cur;
        }

        Guard_1401c85f0();
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
