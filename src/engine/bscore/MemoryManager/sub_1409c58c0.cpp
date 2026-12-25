// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates 24-byte entries, reinserts old entries with free-slot scan)
// sub_1409c58c0: BSTScatterTable (24-byte entry, uint32 key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {

struct Entry {
    unsigned int key;
    unsigned int pad;
    void* val;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int size;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_1409c58c0(Table* self) {
    unsigned int oldSize = self->size;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    unsigned int newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    // one-time init guard for the memory manager singleton
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // clear every new slot's next link
    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (low)
        unsigned int count = newSize;  // src: GUESS (medium)
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    // reinsert live entries from the old table
    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (medium)
        for (; oldSize; ++cur) {
            --oldSize;
            if (cur->next != nullptr) {
                unsigned int hash1;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&hash1, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    unsigned int mask = self->size - 1;  // src: GUESS (medium)
                    Entry* target = &tbl[hash1 & mask];  // src: GUESS (medium)
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        unsigned int fc = self->freeCount;  // src: GUESS (medium)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium)
                        // scan backwards from lastFree for an empty slot
                        if (fc) {
                            unsigned int lf = self->lastFree;  // src: GUESS (medium)
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];  // src: GUESS (medium)
                                if (cand->next == nullptr) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = fc - 1;
                        }

                        unsigned int hash2;  // src: GUESS (low)
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* Natural = &tbl[hash2 & (self->size - 1)];  // src: GUESS (medium)
                        if (target == Natural) {
                            if (freeEntry) {
                                *freeEntry = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            Entry* prev = Natural;  // src: GUESS (medium)
                            for (Entry* j = Natural->next; j != target; j = j->next) {  // src: GUESS (medium)
                                prev = j;
                            }
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeEntry;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        // release the old table
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
