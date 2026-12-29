// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, reallocates table, rehashes entries from old table, frees old buffer)
// sub_14089e420: BSTScatterTable (16-byte entry, 32-bit key) grow/rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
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
    unsigned int key;
    unsigned int val;
    Entry* next;
};

struct ScatterTable {
    unsigned int pad0;
    unsigned int size;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    void* pad18;
    Entry* table;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14089e420(ScatterTable* self) {
    unsigned int oldSize = self->size;
    Entry* oldTable = self->table;
    unsigned int newSize = oldSize ? (oldSize * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 16ULL * newSize, 0, false);
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable->next;
        unsigned int count = newSize;
        do {
            *pNext = nullptr;
            pNext += 2;
            --count;
        } while (count);
    }

    if (oldTable) {
        for (Entry* p = oldTable; oldSize; ++p) {
            --oldSize;
            if (p->next) {
                unsigned int hash;
                BSCRC32_CRC_4Bytes(&hash, p->key);
                Entry* tbl = self->table;
                if (tbl) {
                    unsigned int mask = self->size - 1;
                    Entry* slot = &tbl[hash & mask];
                    if (!slot->next) {
                        *slot = *p;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        unsigned int fc = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (fc) {
                            unsigned int lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                Entry* cand = &tbl[lf];
                                self->lastFree = lf;
                                if (cand->next)
                                    cand = freeSlot;
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned int homeHash;
                        BSCRC32_CRC_4Bytes(&homeHash, slot->key);
                        Entry* head = &tbl[homeHash & (self->size - 1)];
                        if (slot == head) {
                            if (freeSlot) {
                                *freeSlot = *p;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            Entry* cur = head->next;
                            while (cur != slot) {
                                head = cur;
                                cur = cur->next;
                            }
                            if (freeSlot) {
                                *freeSlot = *slot;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *slot = *p;
                            slot->next = self->sentinel;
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
