// name: ScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates, rehashes 24-byte entries)
// Reconstruct sub_1401f58f0: grow and rehash 24-byte-entry scatter table
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    uint32_t key;
    uint32_t pad4;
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

extern "C" void sub_1401f58f0(Table* self) {
    uint32_t oldCap = self->capacity;
    Entry* oldEntries = self->entries;
    uint32_t newCap = oldCap * 2;
    if (!oldCap)
        newCap = 8;

    // one-time init guard for the allocator before first use
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);
    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    if (newEntries && newCap) {
        Entry** pNext = &newEntries->next;
        uint32_t count = newCap;
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;
        if (oldCap) {
            do {
                --oldCap;
                if (cur->next) {
                    unsigned hash1;
                    BSCRC32_CRC_4Bytes(&hash1, cur->key);
                    Entry* table = self->entries;
                    if (table) {
                        uint32_t mask = self->capacity - 1;
                        Entry* slot = &table[hash1 & mask];
                        if (!slot->next) {
                            *slot = *cur;
                            slot->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            uint32_t freeCnt = self->freeCount;
                            Entry* freeSlot = nullptr;
                            if (freeCnt) {
                                uint32_t offset = self->freeOffset;
                                do {
                                    offset = (offset - 1) & mask;
                                    self->freeOffset = offset;
                                    Entry* cand = &table[offset];
                                    if (!cand->next)
                                        freeSlot = cand;
                                } while (!freeSlot);
                                self->freeCount = freeCnt - 1;
                            }

                            unsigned hash2;
                            BSCRC32_CRC_4Bytes(&hash2, slot->key);
                            Entry* head = &table[hash2 & (self->capacity - 1)];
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
                                for (Entry* j = head->next; j != slot; j = j->next)
                                    head = j;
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
                        }
                    }
                }
                ++cur;
            } while (oldCap);
        }

        // re-check the init guard before releasing the old block
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
