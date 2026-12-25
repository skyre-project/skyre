// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (allocates table at double size, rehashes old entries, frees old table; folder is misfiled)
// sub_1401fe150: BSTScatterTable grow and rehash (24-byte entries, 32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <new>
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
    unsigned int key;
    unsigned int pad;
    uint64_t val;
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
}

extern "C" void sub_1401fe150(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? oldSize * 2 : 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newTable && newSize) {
        Entry** p = &newTable[0].next;
        uint32_t count = newSize;
        do {
            *p = nullptr;
            p += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        for (Entry* cur = oldTable; oldSize; ++cur) {
            --oldSize;
            if (cur->next != nullptr) {
                unsigned hash;
                BSCRC32_CRC_4Bytes(&hash, cur->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &tbl[hash & mask];
                    if (target->next != nullptr) {
                        uint32_t fc = self->freeCount;
                        Entry* freeEntry = nullptr;
                        if (fc) {
                            uint32_t lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];
                                if (cand->next == nullptr)
                                    freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = fc - 1;
                        }
                        unsigned existingHash;
                        BSCRC32_CRC_4Bytes(&existingHash, target->key);
                        Entry* head = &tbl[existingHash & (self->size - 1)];
                        if (target == head) {
                            if (freeEntry) {
                                new (freeEntry) Entry(*cur);
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            Entry* prev = head;
                            for (Entry* n = head->next; n != target; n = n->next)
                                prev = n;
                            if (freeEntry) {
                                new (freeEntry) Entry(*target);
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeEntry;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    } else {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
