// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates bucket array, reinserts old entries with rehashing)
// sub_140314ff0: BSTScatterTable resize/rehash (24-byte entry, 32-bit key)
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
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
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_140314ff0(Table* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (medium) old bucket count
    Entry* oldTable = self->table;  // src: GUESS (medium) old bucket array
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium) grow by 2x, min 8

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (size_t)newCap, 0, false);  // src: GUESS (medium) new bucket array

    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    // Clear the next link of every new bucket.
    if (newTable && newCap) {
        Entry** p = &newTable[0].next;
        uint32_t count = newCap;
        do {
            *p = nullptr;
            p += 3;
            --count;
        } while (count);
    }

    // Reinsert every live entry from the old table.
    if (oldTable) {
        Entry* cur = oldTable;
        while (oldCap) {
            --oldCap;
            if (cur->next) {
                unsigned int h1;
                BSCRC32_CRC_4Bytes(&h1, cur->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->capacity - 1;
                    Entry* slot = &tbl[h1 & mask];
                    if (!slot->next) {
                        *slot = *cur;
                        slot->next = self->sentinel;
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
                                if (!cand->next) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }
                        unsigned int h2;
                        BSCRC32_CRC_4Bytes(&h2, slot->key);
                        Entry* head = &tbl[h2 & (self->capacity - 1)];
                        if (slot == head) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            Entry* prev = head;
                            for (Entry* j = head->next; j != slot; j = j->next) {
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
        }
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
