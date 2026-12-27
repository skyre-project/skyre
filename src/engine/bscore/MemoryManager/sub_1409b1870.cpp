// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates entries, rehashes old live entries with a free-slot scan)
// sub_1409b1870: BSTScatterTable grow and rehash (24-byte entries, 32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

// MemoryManager::GetThreadScrapHeap (allocate) and MemoryManager::Deallocate; mm is the MemoryManager singleton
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
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};
}  // namespace

namespace {
// GetNewEntry of the table: scans down from lastFree for a free slot; nullptr when none is left.
Entry* GetNewEntry_1409b1870(Table* a_table, Entry* a_entries) {
    Entry* pEntry = nullptr;
    uint32_t uiFreeCount = a_table->freeCount;
    if (uiFreeCount) {
        uint32_t uiMask = a_table->size - 1;
        do {
            a_table->lastFree = (a_table->lastFree - 1) & uiMask;
            Entry* pCandidate = &a_entries[a_table->lastFree];
            if (!pCandidate->next) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        a_table->freeCount = uiFreeCount - 1;
    }
    return pEntry;
}
}  // namespace

namespace {
// memcpy_s of one entry: a null destination takes the invalid-parameter path
void CopyEntry_1409b1870(Entry* dst, const Entry* src) {
    if (!dst) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return;
    }
    *dst = *src;
}
}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_9b1870.cpp)
extern "C" void sub_1409b1870(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldEntries = self->entries;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    // one-time init guard before the allocator is used
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (unsigned long long)newSize, 0, false);
    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // clear every new entry's chain link
    if (newEntries) {
        Entry* pInit = newEntries;
        for (uint32_t i = newSize; i != 0; --i) {
            pInit->next = nullptr;
            ++pInit;
        }
    }

    // reinsert live entries from the old table
    // the 149-byte original window ends at the oldEntries test; the rest is not compared yet
    if (oldEntries) {
        Entry* pEntry = oldEntries;
        while (oldSize--) {
            if (pEntry->next) {
                unsigned int hash1;
                BSCRC32_CRC_4Bytes(&hash1, pEntry->key);
                Entry* pTable = self->entries;
                if (pTable) {
                    Entry* pDest = &pTable[hash1 & (self->size - 1)];
                    if (!pDest->next) {
                        CopyEntry_1409b1870(pDest, pEntry);
                        pDest->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* pNew = GetNewEntry_1409b1870(self, pTable);
                        unsigned int hashDest;
                        BSCRC32_CRC_4Bytes(&hashDest, pDest->key);
                        Entry* pHome = &pTable[hashDest & (self->size - 1)];
                        if (pDest == pHome) {
                            CopyEntry_1409b1870(pNew, pEntry);
                            pNew->next = pDest->next;
                            pDest->next = pNew;
                        } else {
                            Entry* pPrev = pHome;
                            while (pPrev->next != pDest) {
                                pPrev = pPrev->next;
                            }
                            CopyEntry_1409b1870(pNew, pDest);
                            pPrev->next = pNew;
                            CopyEntry_1409b1870(pDest, pEntry);
                            pDest->next = self->sentinel;
                        }
                    }
                }
            }
            ++pEntry;
        }

        // release the old entry array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
