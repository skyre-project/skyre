// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes live entries, frees old array)
// sub_14107bfa0: BSTScatterTable grow/rehash (24-byte entries, string key hash sub_140ce2240)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct Entry {
    const char* key;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t cap;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

__forceinline void CopyEntry(Entry* dst, const Entry* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}
}  // namespace

extern "C" void sub_14107bfa0(Table* self) {
    uint32_t oldCap = self->cap;  // src: GUESS (high)
    Entry* oldEntries = self->entries;  // src: GUESS (high)
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium)

    // One-time init guard for the memory manager, then allocate the new array.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newCap, 0, false);  // src: GUESS (high)

    self->entries = newEntries;
    self->cap = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    // Chain every new slot's next pointer to null.
    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;  // src: GUESS (medium)
        uint32_t cnt = newCap;  // src: GUESS (high)
        do {
            *pNext = nullptr;
            pNext += 3;
            --cnt;
        } while (cnt);
    }

    // Reinsert every live entry from the old array into the new one.
    if (oldEntries) {
        Entry* cur = oldEntries;  // src: GUESS (high)
        while (oldCap) {
            --oldCap;
            if (cur->next) {
                unsigned hash1;  // src: GUESS (medium)
                BSCRC32_GenerateCRC_e2240(&hash1, cur->key, 0);
                Entry* table = self->entries;  // src: GUESS (high)
                if (table) {
                    uint32_t mask = self->cap - 1;  // src: GUESS (high)
                    Entry* slot = &table[hash1 & mask];  // src: GUESS (high)
                    if (slot->next) {
                        // Collision: find a free slot scanning backwards from lastFree.
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (high)
                        Entry* freeSlot = nullptr;  // src: GUESS (high)
                        if (freeCnt) {
                            uint32_t idx = self->lastFree;  // src: GUESS (high)
                            do {
                                idx = (idx - 1) & mask;
                                self->lastFree = idx;
                                Entry* cand = &table[idx];  // src: GUESS (high)
                                if (!cand->next)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }
                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_GenerateCRC_e2240(&hash2, slot->key, 0);
                        Entry* head = &table[hash2 & (self->cap - 1)];  // src: GUESS (high)
                        if (slot == head) {
                            CopyEntry(freeSlot, cur);
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            for (Entry* next = head->next; next != slot; next = next->next)  // src: GUESS (high)
                                head = next;
                            CopyEntry(freeSlot, slot);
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
        // Release the old array.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
