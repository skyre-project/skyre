// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, allocates new entry array, rehashes live entries, frees old table)
// sub_14062fa80: BSTScatterTable (24-byte entry, uint32 key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Pair {
    uint32_t key;
    uint32_t pad;
    uint64_t val;
};

struct Entry {
    Pair value;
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

extern "C" void sub_14062fa80(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    // one-time init guard on the memory manager (2 == ready)
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newTable && newSize) {
        Entry* p = newTable;
        uint32_t count = newSize;
        do {
            p->next = nullptr;
            ++p;
            --count;
        } while (count);
    }

    // rehash: move every live entry from the old table into the new one
    if (oldTable) {
        for (Entry* it = oldTable; oldSize; ++it) {
            --oldSize;
            if (it->next != nullptr) {
                unsigned h1;
                BSCRC32_CRC_4Bytes(&h1, it->value.key);
                Entry* tab = self->table;
                if (tab) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &tab[h1 & mask];
                    if (target->next != nullptr) {
                        uint32_t fc = self->freeCount;
                        Entry* freeEntry = nullptr;
                        if (fc) {
                            uint32_t fo = self->freeOffset;
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &tab[fo];
                                if (cand->next == nullptr) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = fc - 1;
                        }

                        unsigned h2;
                        BSCRC32_CRC_4Bytes(&h2, target->value.key);
                        Entry* colliding = &tab[h2 & (self->size - 1)];
                        if (target == colliding) {
                            if (freeEntry) {
                                *freeEntry = *it;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            while (colliding->next != target) {
                                colliding = colliding->next;
                            }
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            colliding->next = freeEntry;
                            *target = *it;
                            target->next = self->sentinel;
                        }
                    } else {
                        *target = *it;
                        target->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }

        // release the old table back to the memory manager
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
