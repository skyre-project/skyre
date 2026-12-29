// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size, allocates new table, rehashes entries, frees old table via MemoryManager)
// sub_141014c00: BSTScatterTable (24-byte entries, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    unsigned long long key;
    unsigned long long val;
    Entry* next;
};

struct ScatterTable {
    unsigned int pad0;
    unsigned int size;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* table;
};

__forceinline void CopyEntry(Entry* dst, const Entry* src) {
    if (!dst) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return;
    }
    *dst = *src;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141014c00(ScatterTable* self) {
    unsigned int oldSize = self->size;
    Entry* oldTable = self->table;
    unsigned int newSize = oldSize ? (oldSize * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;
        unsigned int count = newSize;
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        for (Entry* cur = oldTable; oldSize; ++cur) {
            --oldSize;
            if (cur->next) {
                unsigned int keyHash;
                BSCRC32_CRC_8Bytes(&keyHash, cur->key);
                Entry* tbl = self->table;
                if (tbl) {
                    unsigned int mask = self->size - 1;
                    Entry* slot = &tbl[keyHash & mask];
                    if (slot->next) {
                        unsigned int freeRem = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (freeRem) {
                            unsigned int lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];
                                if (!cand->next) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeRem - 1;
                        }
                        unsigned int occupantHash;
                        BSCRC32_CRC_8Bytes(&occupantHash, slot->key);
                        Entry* head = &tbl[occupantHash & (self->size - 1)];
                        if (slot == head) {
                            CopyEntry(freeSlot, cur);
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            for (Entry* next = head->next; next != slot; next = next->next) {
                                head = next;
                            }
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
        }
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
