// sub_1402947e0: BSTScatterTable grow and rehash (24-byte entry, 32-bit key)
// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (grows table and reinserts entries)
#include "types/MemoryManager.h"
#include <stddef.h>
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
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_1402947e0(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (high)
    Entry* oldTable = self->table;  // src: GUESS (high)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (high) (doubles, minimum 8)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // clear every entry's next pointer in the new table
    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium)
        do {
            *pNext = nullptr;
            pNext += 3;
            --newSize;
        } while (newSize);
    }

    if (oldTable) {
        for (Entry* it = oldTable; oldSize; ++it) {  // src: GUESS (medium)
            --oldSize;
            if (it->next != nullptr) {
                unsigned hash1;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash1, it->key);
                Entry* tbl = self->table;  // src: GUESS (high)
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (high)
                    Entry* target = &tbl[hash1 & mask];  // src: GUESS (medium)
                    if (target->next == nullptr) {
                        *target = *it;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium)
                        if (freeCnt) {
                            uint32_t offset = self->freeOffset;  // src: GUESS (medium)
                            do {
                                offset = (offset - 1) & mask;
                                self->freeOffset = offset;
                                Entry* cand = &tbl[offset];  // src: GUESS (low)
                                if (cand->next == nullptr)
                                    freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* naturalSlot = &tbl[hash2 & (self->size - 1)];  // src: GUESS (medium)
                        if (target == naturalSlot) {
                            if (freeEntry) {
                                *freeEntry = *it;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            for (Entry* cur = naturalSlot->next; cur != target; cur = cur->next)  // src: GUESS (medium)
                                naturalSlot = cur;
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            naturalSlot->next = freeEntry;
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
