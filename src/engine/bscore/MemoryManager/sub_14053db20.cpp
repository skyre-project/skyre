// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, allocates new 24-byte entries, rehashes old entries, frees old buffer)
// sub_14053db20: BSTScatterTable (24-byte entry, uint32_t key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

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
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

extern "C" void sub_14053db20(Table* self) {
    uint32_t oldCap = self->capacity;
    Entry* oldEntries = self->entries;
    uint32_t newCap = oldCap * 2;
    if (!oldCap)
        newCap = 8;

    // Lazy one-time init guard for the allocator global (state 2 = ready).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // Entries are 24 bytes each.
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 24ULL * newCap, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    // Clear every bucket's next pointer (stride 3 uint64 slots = 24 bytes).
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
        for (Entry* p = oldEntries; oldCap; ++p) {
            --oldCap;
            if (p->next != nullptr) {
                unsigned hash1;
                BSCRC32_CRC_4Bytes(&hash1, p->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->capacity - 1;
                    Entry* target = &table[hash1 & mask];
                    if (target->next != nullptr) {
                        uint32_t freeLeft = self->freeCount;
                        Entry* freeEntry = nullptr;
                        if (freeLeft) {
                            // Scan backwards for a free slot.
                            uint32_t lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &table[lf];
                                if (cand->next == nullptr)
                                    freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = freeLeft - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* bucket = &table[hash2 & (self->capacity - 1)];
                        if (target == bucket) {
                            if (freeEntry) {
                                *freeEntry = *p;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            // Find the predecessor of target in its chain.
                            for (Entry* cur = bucket->next; cur != target; cur = cur->next)
                                bucket = cur;
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            bucket->next = freeEntry;
                            *target = *p;
                            target->next = self->sentinel;
                        }
                    } else {
                        *target = *p;
                        target->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
