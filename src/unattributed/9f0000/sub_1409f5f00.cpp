// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (allocates a doubled bucket array, resets free slots, then re-inserts old entries via hash and frees )
// sub_1409f5f00: BSTScatterTable (24-byte entry, 64-bit key) grow / rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
    uint64_t value;
    Entry* next;
};

struct Table {
    uint32_t pad00;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

__forceinline void CopyEntryChecked(Entry* dst, const Entry* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

extern "C" void sub_1409f5f00(Table* self) {
    // Grow: allocate a new bucket array, then re-insert old entries.
    uint32_t oldSize = self->size;
    Entry* oldEntries = self->entries;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);

    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newEntries && newSize) {
        Entry** pNext = &newEntries[0].next;
        uint32_t count = newSize;
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;
        while (oldSize) {
            --oldSize;
            if (cur->next) {
                unsigned hash1;
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &table[hash1 & mask];
                    if (!target->next) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // Collision: take a free slot, scanning downward from freeOffset.
                        uint32_t freeLeft = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (freeLeft) {
                            uint32_t off = self->freeOffset;
                            do {
                                off = (off - 1) & mask;
                                self->freeOffset = off;
                                Entry* cand = &table[off];
                                if (!cand->next) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeLeft - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* head = &table[hash2 & (self->size - 1)];
                        if (target == head) {
                            CopyEntryChecked(freeSlot, cur);
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            for (Entry* j = head->next; j != target; j = j->next) {
                                head = j;
                            }
                            CopyEntryChecked(freeSlot, target);
                            head->next = freeSlot;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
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
