// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size, reallocates entries, reinserts old entries with collision handling via free-slot scan)
// sub_140771bf0: BSTScatterTable::Grow / rehash for 24-byte entries (64-bit key, 64-bit value, next ptr)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long value;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int size;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140771bf0(Table* self) {
    unsigned int oldSize = self->size;
    Entry* oldEntries = self->entries;
    unsigned int newSize = oldSize ? (oldSize * 2) : 8;

    // Lazily initialise the allocator singleton once.
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);
    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // Clear every new slot's next pointer (empty marker).
    if (newEntries && newSize) {
        Entry** pNext = &newEntries[0].next;
        unsigned int count = newSize;
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    // Reinsert each live entry from the old table.
    if (oldEntries) {
        Entry* cur = oldEntries;
        while (oldSize) {
            --oldSize;
            if (cur->next) {
                unsigned int entryHash;
                BSCRC32_CRC_8Bytes(&entryHash, cur->key);
                Entry* table = self->entries;
                if (table) {
                    unsigned int mask = self->size - 1;
                    Entry* slot = &table[entryHash & mask];
                    if (slot->next) {
                        unsigned int fc = self->freeCount;
                        Entry* freeSlot = nullptr;
                        // Collision: scan downward from lastFree for an empty slot.
                        if (fc) {
                            unsigned int lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &table[lf];
                                if (!cand->next) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }
                        unsigned int slotHash;
                        BSCRC32_CRC_8Bytes(&slotHash, slot->key);
                        Entry* head = &table[slotHash & (self->size - 1)];
                        if (slot == head) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            // Occupant is not in its home chain head: walk to its predecessor and move it.
                            for (Entry* n = head->next; n != slot; n = n->next) {
                                head = n;
                            }
                            if (freeSlot) {
                                *freeSlot = *slot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *slot = *cur;
                            slot->next = self->sentinel;
                        }
                    } else {
                        *slot = *cur;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
            ++cur;
        }
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
