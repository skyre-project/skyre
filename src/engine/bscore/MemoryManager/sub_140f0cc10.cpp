// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count, allocates new array, rehashes entries, frees old table)
// sub_140f0cc10: BSTScatterTable (24-byte entry, 32-bit key) grow and rehash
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140f0cc10(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium) current bucket count
    Entry* oldTable = self->table;  // src: GUESS (medium) current bucket array
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium) doubled, minimum 8

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);  // src: GUESS (medium) new bucket array

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // clear every next pointer in the new array
    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium) walks the next fields
        uint32_t count = newSize;  // src: GUESS (medium) remaining slots to clear
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* p = oldTable;  // src: GUESS (medium) cursor over old entries
        for (; oldSize; --oldSize, ++p) {
            if (p->next != nullptr) {
                unsigned hash;  // src: GUESS (low) hash of key
                BSCRC32_CRC_4Bytes(&hash, p->key);
                Entry* tbl = self->table;  // src: GUESS (medium) new bucket array
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (high) size is a power of two
                    Entry* target = &tbl[hash & mask];  // src: GUESS (medium) home bucket
                    if (target->next == nullptr) {
                        *target = *p;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;  // src: GUESS (medium) free slots left
                        Entry* freeSlot = nullptr;  // src: GUESS (medium) free bucket found by scan
                        if (fc) {
                            uint32_t fo = self->freeOffset;  // src: GUESS (medium) free scan cursor
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &tbl[fo];  // src: GUESS (medium) scan candidate
                                if (cand->next == nullptr) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned homeHash;  // src: GUESS (low) hash of occupant key
                        BSCRC32_CRC_4Bytes(&homeHash, target->key);
                        Entry* Natural = &tbl[homeHash & (self->size - 1)];  // src: GUESS (medium) occupant's home bucket
                        if (target == Natural) {
                            if (freeSlot) {
                                *freeSlot = *p;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            Entry* prev = Natural;  // src: GUESS (medium) predecessor of target in chain
                            for (Entry* cur = Natural->next; cur != target; cur = cur->next) {  // src: GUESS (medium) chain walk
                                prev = cur;
                            }
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeSlot;
                            *target = *p;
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
