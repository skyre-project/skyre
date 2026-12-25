// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, allocates new bucket array, reinserts old entries, frees old table)
// sub_14120df60: BSTScatterTable grow and rehash (24-byte entry, 64-bit key)
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad00;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

__forceinline void CopyEntry(Entry* dst, const Entry* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

__forceinline void Insert(Table* self, const Entry* item) {
    unsigned h1;
    BSCRC32_CRC_8Bytes(&h1, item->key);
    Entry* tbl = self->table;
    if (!tbl)
        return;

    uint32_t mask = self->size - 1;
    Entry* target = &tbl[h1 & mask];
    if (!target->next) {
        *target = *item;
        target->next = self->sentinel;
        --self->freeCount;
        return;
    }

    uint32_t freeCount = self->freeCount;
    Entry* freeSlot = nullptr;
    if (freeCount) {
        uint32_t off = self->freeOffset;
        do {
            off = (off - 1) & mask;
            self->freeOffset = off;
            Entry* cand = &tbl[off];
            if (!cand->next)
                freeSlot = cand;
        } while (!freeSlot);
        self->freeCount = freeCount - 1;
    }

    unsigned h2;
    BSCRC32_CRC_8Bytes(&h2, target->key);
    Entry* head = &tbl[h2 & (self->size - 1)];
    if (target == head) {
        CopyEntry(freeSlot, item);
        freeSlot->next = target->next;
        target->next = freeSlot;
    } else {
        for (Entry* cur = head->next; cur != target; cur = cur->next)
            head = cur;
        CopyEntry(freeSlot, target);
        head->next = freeSlot;
        *target = *item;
        target->next = self->sentinel;
    }
}

}  // namespace

extern "C" void sub_14120df60(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? oldSize * 2 : 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (size_t)newSize, 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // clear every new bucket's next pointer
    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;
        uint32_t cnt = newSize;
        do {
            *pNext = nullptr;
            pNext += 3;
            --cnt;
        } while (cnt);
    }

    // rehash: reinsert every live entry from the old table, then free it
    if (oldTable) {
        for (Entry* p = oldTable; oldSize; ++p) {
            --oldSize;
            if (p->next)
                Insert(self, p);
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
