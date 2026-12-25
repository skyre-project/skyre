// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates table via MemoryManager, rehashes old entries, frees old buffer)
// sub_14029d770: BSTScatterTable grow and rehash (24-byte entry, 32-bit key)
#include <stdint.h>
#include <string.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct Entry {
    unsigned int key;
    unsigned int pad;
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
}

extern "C" void sub_14029d770(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 24ULL * newSize, 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (low)
        uint32_t count = newSize;  // src: GUESS (low)
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (medium)
        for (; oldSize; ++cur) {
            --oldSize;
            if (cur->next != nullptr) {
                unsigned int hash1;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash1, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (medium)
                    Entry* target = &tbl[hash1 & mask];  // src: GUESS (medium)
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;  // src: GUESS (low)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        if (fc) {
                            uint32_t fo = self->freeOffset;  // src: GUESS (low)
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &tbl[fo];  // src: GUESS (low)
                                if (cand->next == nullptr) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned int hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* head = &tbl[hash2 & (self->size - 1)];  // src: GUESS (medium)
                        if (target == head) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            Entry* prev = head;  // src: GUESS (low)
                            for (Entry* j = head->next; j != target; j = j->next) {  // src: GUESS (low)
                                prev = j;
                            }
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeSlot;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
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
