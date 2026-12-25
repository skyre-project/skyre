// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates 24-byte entries, rehashes old entries, frees old block; called f)
// sub_1409c5dc0: BSTScatterTable (24-byte entry, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    unsigned long long key;
    unsigned long long value;
    Entry* next;
};

struct Table {
    unsigned pad0;
    unsigned capacity;
    unsigned freeCount;
    unsigned lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};

}  // namespace

extern "C" void sub_1409c5dc0(Table* self) {
    unsigned oldCap = self->capacity;
    Entry* oldEntries = self->entries;
    unsigned newCap = oldCap ? (oldCap * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;
        unsigned count = newCap;
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;
        while (oldCap) {
            --oldCap;
            if (cur->next) {
                unsigned hash1;
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* table = self->entries;
                if (table) {
                    unsigned mask = self->capacity - 1;
                    Entry* slot = &table[hash1 & mask];
                    if (!slot->next) {
                        *slot = *cur;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        unsigned freeCnt = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (freeCnt) {
                            unsigned idx = self->lastFree;
                            do {
                                idx = (idx - 1) & mask;
                                self->lastFree = idx;
                                Entry* cand = &table[idx];
                                if (!cand->next)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_8Bytes(&hash2, slot->key);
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
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
