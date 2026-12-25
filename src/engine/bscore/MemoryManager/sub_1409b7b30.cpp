// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles table size, reallocates via MemoryManager, rehashes entries)
// sub_1409b7b30: BSTScatterTable grow and rehash (0x28-byte entries, 32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Entry {
    uint32_t key;
    uint32_t pad[7];
    Entry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};
}  // namespace

extern "C" void sub_1409b7b30(ScatterTable* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize * 2;
    if (!oldSize)
        newSize = 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28ULL * newSize, 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;
        uint32_t count = newSize;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    if (!oldTable)
        return;

    Entry* cur = oldTable;
    while (oldSize) {
        --oldSize;
        if (cur->next) {
            unsigned hash1;
            BSCRC32_CRC_4Bytes(&hash1, cur->key);
            Entry* table = self->table;
            if (table) {
                uint32_t mask = self->size - 1;
                Entry* slot = &table[hash1 & mask];
                if (slot->next) {
                    uint32_t freeCnt = self->freeCount;
                    Entry* freeSlot = nullptr;
                    if (freeCnt) {
                        uint32_t idx = self->lastFree;
                        Entry* cand;
                        do {
                            idx = (idx - 1) & mask;
                            self->lastFree = idx;
                            cand = &table[idx];
                            if (cand->next)
                                cand = freeSlot;
                            freeSlot = cand;
                        } while (!cand);
                        self->freeCount = freeCnt - 1;
                    }

                    unsigned hash2;
                    BSCRC32_CRC_4Bytes(&hash2, slot->key);
                    Entry* head = &table[hash2 & (self->size - 1)];
                    if (slot == head) {
                        if (freeSlot) {
                            *freeSlot = *cur;
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        }
                    } else {
                        for (Entry* next = head->next; next != slot; next = next->next)
                            head = next;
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

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
}
