// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count min 8, allocates new array, rehashes old entries, frees old array)
// sub_1403ebeb0: BSTScatterTable grow and rehash (24-byte entry, 32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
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
    uint32_t pad;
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

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1403ebeb0(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (high) power-of-two growth, min 8

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the memory manager
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);  // src: GUESS (medium) new bucket array

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newTable && newSize) {
        // clear every bucket's next pointer (entries are 24 bytes)
        Entry** pNext = &newTable[0].next;
        do {
            *pNext = nullptr;
            pNext += 3;
            --newSize;
        } while (newSize);
    }

    if (oldTable) {
        Entry* cur = oldTable;
        if (oldSize) {
            do {
                --oldSize;
                if (cur->next) {
                    unsigned hash;  // src: GUESS (medium) hash of cur->key
                    BSCRC32_CRC_4Bytes(&hash, cur->key);
                    Entry* tbl = self->table;
                    if (tbl) {
                        uint32_t mask = self->size - 1;  // src: GUESS (high) bucket index mask
                        Entry* slot = &tbl[hash & mask];
                        if (!slot->next) {
                            *slot = *cur;
                            slot->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            uint32_t fc = self->freeCount;  // src: GUESS (medium) free slot count
                            Entry* freeSlot = nullptr;  // src: GUESS (medium) free bucket found by backward scan
                            if (fc) {
                                uint32_t lf = self->lastFree;  // src: GUESS (medium) backward scan cursor
                                do {
                                    lf = (lf - 1) & mask;
                                    self->lastFree = lf;
                                    Entry* cand = &tbl[lf];
                                    if (!cand->next) {
                                        freeSlot = cand;
                                    }
                                } while (!freeSlot);
                                self->freeCount = fc - 1;
                            }

                            unsigned homeHash;  // src: GUESS (medium) hash of the occupant's key
                            BSCRC32_CRC_4Bytes(&homeHash, slot->key);
                            Entry* naturalSlot = &tbl[homeHash & (self->size - 1)];  // src: GUESS (medium) occupant's home bucket
                            if (slot == naturalSlot) {
                                if (freeSlot) {
                                    *freeSlot = *cur;
                                    freeSlot->next = slot->next;
                                    slot->next = freeSlot;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                    freeSlot->next = slot->next;
                                    slot->next = nullptr;
                                }
                            } else {
                                Entry* prev = naturalSlot;  // src: GUESS (medium) predecessor in the occupant's chain
                                for (Entry* j = naturalSlot->next; j != slot; j = j->next) {
                                    prev = j;
                                }
                                if (freeSlot) {
                                    *freeSlot = *slot;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                prev->next = freeSlot;
                                *slot = *cur;
                                slot->next = self->sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (oldSize);
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);  // free the old bucket array
    }
}
