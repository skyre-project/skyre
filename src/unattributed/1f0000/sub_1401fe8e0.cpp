// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size default 8, reallocates table, reinserts old entries, frees old table)
// sub_1401fe8e0: BSTScatterTable (24-byte entry) grow and rehash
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
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    unsigned long long key;
    unsigned long long value;
    Entry* next;
};

struct ScatterTable {
    unsigned int pad0;
    unsigned int size;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* table;
};

__forceinline void CopyEntry(Entry* dst /* src: GUESS (medium) */, const Entry* src /* src: GUESS (medium) */) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 22;
        _invalid_parameter_noinfo();
    }
}

// Inserts item into the scatter table, relocating an occupant out of the way if needed.
__forceinline void InsertEntry(ScatterTable* self, const Entry* item /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, item->key);
    Entry* table = self->table;  // src: GUESS (high)
    if (!table)
        return;

    unsigned int mask = self->size - 1;  // src: GUESS (high)
    Entry* target = &table[hash & mask];  // src: GUESS (medium)
    if (!target->next) {
        *target = *item;
        target->next = self->sentinel;
        --self->freeCount;
        return;
    }

    unsigned int freeCount = self->freeCount;  // src: GUESS (medium)
    Entry* freeSlot = nullptr;  // src: GUESS (medium)
    if (freeCount) {
        unsigned int lastFree = self->lastFree;  // src: GUESS (medium)
        do {
            lastFree = (lastFree - 1) & mask;
            self->lastFree = lastFree;
            Entry* cand = &table[lastFree];  // src: GUESS (medium)
            if (cand->next)
                cand = freeSlot;
            freeSlot = cand;
        } while (!freeSlot);
        self->freeCount = freeCount - 1;
    }

    unsigned int existingHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&existingHash, target->key);
    Entry* head = &table[existingHash & (self->size - 1)];  // src: GUESS (medium)
    if (target == head) {
        CopyEntry(freeSlot, item);
        freeSlot->next = target->next;
        target->next = freeSlot;
    } else {
        for (Entry* cur = head->next; cur != target; cur = cur->next)  // src: GUESS (medium)
            head = cur;
        CopyEntry(freeSlot, target);
        head->next = freeSlot;
        *target = *item;
        target->next = self->sentinel;
    }
}

}  // namespace

extern "C" void sub_1401fe8e0(ScatterTable* self) {
    unsigned int oldSize = self->size;  // src: GUESS (high)
    Entry* oldTable = self->table;  // src: GUESS (high)
    unsigned int newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (unsigned long long)newSize, 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (low)
        unsigned int count = newSize;  // src: GUESS (low)
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (medium)
        for (unsigned int rem = oldSize; rem; ++cur) {  // src: GUESS (low)
            --rem;
            if (cur->next)
                InsertEntry(self, cur);
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
