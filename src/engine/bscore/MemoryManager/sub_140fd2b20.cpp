// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates table, rehashes entries, frees old table via MemoryManager)
// sub_140fd2b20: BSTScatterTable grow/rehash for 24-byte entries with string keys
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t val;
    const char* key;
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

__forceinline void CopyEntryValue(Entry* dst, const Entry* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 22;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140fd2b20(ScatterTable* self) {
    uint32_t oldCap = self->capacity;
    Entry* oldTable = self->table;
    uint32_t newCap = oldCap * 2;
    if (!oldCap)
        newCap = 8;

    // DAT_14369a810 is the MemoryManager global; sub_140cde250 = MemoryManager::GetThreadScrapHeap,
    // sub_140cde6a0 = MemoryManager::Deallocate.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newCap, 0, false);

    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    if (newTable && newCap) {
        Entry** pNext = &newTable->next;
        uint32_t count = newCap;
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;
        if (oldCap) {
            do {
                --oldCap;
                if (cur->next) {
                    unsigned hash;
                    BSCRC32_GenerateCRC_e2240(&hash, cur->key, 0);
                    Entry* tbl = self->table;
                    if (tbl) {
                        uint32_t mask = self->capacity - 1;
                        Entry* target = &tbl[hash & mask];
                        if (!target->next) {
                            *target = *cur;
                            target->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            uint32_t fc = self->freeCount;
                            Entry* freeSlot = nullptr;
                            if (fc) {
                                uint32_t fo = self->freeOffset;
                                do {
                                    fo = (fo - 1) & mask;
                                    self->freeOffset = fo;
                                    Entry* cand = &tbl[fo];
                                    if (!cand->next)
                                        freeSlot = cand;
                                } while (!freeSlot);
                                self->freeCount = fc - 1;
                            }

                            unsigned homeHash;
                            BSCRC32_GenerateCRC_e2240(&homeHash, target->key, 0);
                            Entry* natural = &tbl[homeHash & (self->capacity - 1)];
                            if (target == natural) {
                                CopyEntryValue(freeSlot, cur);
                                freeSlot->next = target->next;
                                target->next = freeSlot;
                            } else {
                                for (Entry* next = natural->next; next != target; next = next->next)
                                    natural = next;
                                CopyEntryValue(freeSlot, target);
                                natural->next = freeSlot;
                                *target = *cur;
                                target->next = self->sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (oldCap);
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
