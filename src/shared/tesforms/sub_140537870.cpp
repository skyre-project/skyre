// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, reallocates table, reinserts entries with hash/free-slot chaining, frees old tab)
// sub_140537870: grow and rehash a 24-byte-entry BSTScatterTable with 64-bit keys
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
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
    uint64_t key;
    uint64_t value;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_140537870(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newSize, 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;
        uint32_t count = newSize;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    if (!oldTable) {
        return;
    }

    for (Entry* cur = oldTable; oldSize; ++cur) {
        --oldSize;
        if (!cur->next) {
            continue;
        }

        unsigned hash = 0;
        BSCRC32_CRC_8Bytes(&hash, cur->key);
        Entry* tab = self->table;
        if (!tab) {
            continue;
        }

        uint32_t mask = self->size - 1;
        Entry* slot = &tab[hash & mask];
        if (!slot->next) {
            *slot = *cur;
            slot->next = self->sentinel;
            --self->freeCount;
            continue;
        }

        uint32_t freeLeft = self->freeCount;
        Entry* freeSlot = nullptr;
        if (freeLeft) {
            uint32_t idx = self->freeOffset;
            do {
                idx = (idx - 1) & mask;
                self->freeOffset = idx;
                Entry* cand = &tab[idx];
                if (!cand->next) {
                    freeSlot = cand;
                }
            } while (!freeSlot);
            self->freeCount = freeLeft - 1;
        }

        unsigned otherHash = 0;
        BSCRC32_CRC_8Bytes(&otherHash, slot->key);
        Entry* head = &tab[otherHash & (self->size - 1)];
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
            for (Entry* next = head->next; next != slot; next = next->next) {
                head = next;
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
    }

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
}
