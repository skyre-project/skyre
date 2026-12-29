// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity, reallocates table, rehashes entries into new slots, frees old table)
// sub_140957490: BSTScatterTable::Grow (32-byte entry, 64-bit key hash)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct ScatterNode {
    uint64_t key;
    uint64_t val1;
    uint64_t val2;
    ScatterNode* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    ScatterNode* sentinel;
    uint64_t pad18;
    ScatterNode* table;
};

__forceinline void CopyRecord(ScatterNode* dst, const ScatterNode* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140957490(ScatterTable* self) {
    uint32_t oldCap = self->capacity;
    ScatterNode* oldTable = self->table;
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScatterNode* newTable = (ScatterNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap << 5, 0, false);

    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    if (newTable && newCap) {
        ScatterNode** pNext = &newTable[0].next;
        uint32_t count = newCap;
        do {
            *pNext = nullptr;
            pNext += 4;
            --count;
        } while (count);
    }

    if (oldTable) {
        ScatterNode* cur = oldTable;
        for (; oldCap; --oldCap, ++cur) {
            if (cur->next != nullptr) {
                unsigned entryHash;
                BSCRC32_CRC_8Bytes(&entryHash, cur->key);
                ScatterNode* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->capacity - 1;
                    ScatterNode* slot = &tbl[entryHash & mask];
                    if (slot->next != nullptr) {
                        uint32_t freeCnt = self->freeCount;
                        ScatterNode* freeNode = nullptr;
                        if (freeCnt) {
                            uint32_t lf = self->lastFree;
                            do {
                                uint32_t idx = (lf - 1) & mask;
                                ScatterNode* cand = &tbl[idx];
                                lf = idx;
                                self->lastFree = idx;
                                if (cand->next != nullptr)
                                    cand = freeNode;
                                freeNode = cand;
                            } while (!freeNode);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned slotHash;
                        BSCRC32_CRC_8Bytes(&slotHash, slot->key);
                        ScatterNode* head = &tbl[slotHash & (self->capacity - 1)];
                        if (slot == head) {
                            CopyRecord(freeNode, cur);
                            freeNode->next = slot->next;
                            slot->next = freeNode;
                        } else {
                            for (ScatterNode* p = head->next; p != slot; p = p->next)
                                head = p;
                            CopyRecord(freeNode, slot);
                            head->next = freeNode;
                            *slot = *cur;
                            slot->next = self->sentinel;
                        }
                    } else {
                        *slot = *cur;
                        slot->next = self->sentinel;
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
