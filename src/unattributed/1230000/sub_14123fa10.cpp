// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates table, rehashes entries into new slots, frees old table)
// sub_14123fa10: BSTScatterTable grow/rehash (24-byte entries, 64-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {

struct Entry {
    uint64_t key;
    uint64_t value;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad00;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

__forceinline void copy_entry_checked(Entry* dst, const Entry* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 22;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

extern "C" void sub_14123fa10(ScatterTable* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium) doubling, min 8

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (size_t)newCap, 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    if (newTable && newCap) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium) clears every next link
        do {
            *pNext = nullptr;
            pNext += 3;
            --newCap;
        } while (newCap);
    }

    if (oldTable) {
        for (Entry* it = oldTable; oldCap; ++it) {  // src: GUESS (medium) walks old entries
            --oldCap;
            if (it->next != nullptr) {
                unsigned hash1;  // src: GUESS (medium) hash of old key
                BSCRC32_CRC_8Bytes(&hash1, it->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->capacity - 1;  // src: GUESS (medium)
                    Entry* target = &tbl[hash1 & mask];  // src: GUESS (medium) home slot
                    if (target->next == nullptr) {
                        *target = *it;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium) collision slot
                        if (freeCnt) {
                            uint32_t lf = self->lastFree;  // src: GUESS (low)
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];  // src: GUESS (low)
                                if (cand->next == nullptr) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium) hash of occupant key
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* nat = &tbl[hash2 & (self->capacity - 1)];  // src: GUESS (medium) occupant's home slot
                        if (target == nat) {
                            copy_entry_checked(freeSlot, it);
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            for (Entry* cur = nat->next; cur != target; cur = cur->next) {  // src: GUESS (medium)
                                nat = cur;
                            }
                            copy_entry_checked(freeSlot, target);
                            nat->next = freeSlot;
                            *target = *it;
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
