// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size, rehashes live entries into new table)
// sub_141173c50: BSTScatterTable (40-byte entry, uint32 key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Entry {
    uint32_t key;
    uint32_t pad[7];
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141173c50(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28ULL * newSize, 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --newSize;
        } while (newSize);
    }

    if (oldTable) {
        for (Entry* it = oldTable; oldSize; ++it) {
            --oldSize;
            if (it->next != nullptr) {
                unsigned hash;
                BSCRC32_CRC_4Bytes(&hash, it->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &tbl[hash & mask];
                    if (target->next == nullptr) {
                        *target = *it;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (fc) {
                            uint32_t lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];
                                if (cand->next == nullptr)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned homeHash;
                        BSCRC32_CRC_4Bytes(&homeHash, target->key);
                        Entry* head = &tbl[homeHash & (self->size - 1)];
                        if (target == head) {
                            if (freeSlot) {
                                *freeSlot = *it;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            for (Entry* cur = head->next; cur != target; cur = cur->next)
                                head = cur;
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *target = *it;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
