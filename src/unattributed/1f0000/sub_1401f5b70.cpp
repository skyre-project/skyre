// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates table, rehashes old entries, frees old table; sole caller is InsertOrA)
// sub_1401f5b70: grows and rehashes a 24-byte-entry BSTScatterTable (64-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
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
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};
}  // namespace

extern "C" void sub_1401f5b70(ScatterTable* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium) (doubles, minimum 8)

    // one-time init guard for the allocator
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap * sizeof(Entry), 0, false);  // src: GUESS (medium)
    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // clear every new entry's next link
    if (newTable && newCap) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium)
        uint32_t count = newCap;  // src: GUESS (high)
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    // reinsert entries from the old table
    if (oldTable) {
        for (Entry* i = oldTable; oldCap; ++i) {  // src: GUESS (medium)
            --oldCap;
            if (i->next) {
                unsigned hash1;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash1, i->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->capacity - 1;  // src: GUESS (medium)
                    Entry* slot = &tbl[hash1 & mask];  // src: GUESS (medium)
                    if (slot->next) {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium)
                        // scan backwards for a free slot
                        if (freeCnt) {
                            uint32_t offset = self->freeOffset;  // src: GUESS (medium)
                            do {
                                offset = (offset - 1) & mask;
                                self->freeOffset = offset;
                                Entry* cand = &tbl[offset];  // src: GUESS (medium)
                                if (!cand->next) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hash2, slot->key);
                        Entry* naturalSlot = &tbl[hash2 & (self->capacity - 1)];  // src: GUESS (medium)
                        if (slot == naturalSlot) {
                            if (freeEntry) {
                                *freeEntry = *i;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = slot->next;
                            slot->next = freeEntry;
                        } else {
                            // walk the chain to find the predecessor of slot
                            for (Entry* j = naturalSlot->next; j != slot; j = j->next) {  // src: GUESS (medium)
                                naturalSlot = j;
                            }
                            if (freeEntry) {
                                *freeEntry = *slot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            naturalSlot->next = freeEntry;
                            *slot = *i;
                            slot->next = self->sentinel;
                        }
                    } else {
                        *slot = *i;
                        slot->next = self->sentinel;
                        --self->freeCount;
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
