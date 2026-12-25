// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, reallocates table, rehashes old entries into new slots, frees old table)
// sub_1409cbfb0: BSTScatterTable grow and rehash (24-byte entries, 32-bit key)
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
    unsigned int key;
    unsigned int pad;
    uint64_t value;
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

extern "C" void sub_1409cbfb0(ScatterTable* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (unsigned long long)newSize, 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newTable && newSize) {
        Entry** nextPtr = &newTable[0].next;
        uint32_t count = newSize;
        do {
            *nextPtr = nullptr;
            nextPtr = (Entry**)((char*)nextPtr + sizeof(Entry));
            --count;
        } while (count);
    }

    if (oldTable) {
        for (Entry* i = oldTable; oldSize; ++i) {
            --oldSize;
            if (i->next) {
                unsigned hash1;
                BSCRC32_CRC_4Bytes(&hash1, i->key);
                Entry* table = self->table;
                if (table) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &table[hash1 & mask];
                    if (target->next) {
                        uint32_t freeLeft = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (freeLeft) {
                            uint32_t idx = self->lastFree;
                            do {
                                idx = (idx - 1) & mask;
                                self->lastFree = idx;
                                Entry* cand = &table[idx];
                                if (!cand->next) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeLeft - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* head = &table[hash2 & (self->size - 1)];
                        if (target == head) {
                            if (freeSlot) {
                                *freeSlot = *i;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            for (Entry* j = head->next; j != target; j = j->next) {
                                head = j;
                            }
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *target = *i;
                            target->next = self->sentinel;
                        }
                    } else {
                        *target = *i;
                        target->next = self->sentinel;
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
