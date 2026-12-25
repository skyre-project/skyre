// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new 24-byte entry table, rehashes old entries, frees old table)
// sub_14063def0: BSTScatterTable (24-byte entry, 12-byte key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSCRC32_GenerateCRC_e2510(void* out, const char* data, unsigned int len);  // 140ce2510

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    uint32_t data[4];
    Entry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeCursor;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_14063def0(ScatterTable* self) {
    uint32_t oldCap = self->capacity;
    Entry* oldTable = self->table;
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);
    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeCursor = newCap;

    if (newTable && newCap) {
        Entry** pNext = &newTable->next;
        uint32_t count = newCap;
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (!oldTable) {
        return;
    }

    for (Entry* cur = oldTable; oldCap; ++cur) {
        --oldCap;
        if (!cur->next) {
            continue;
        }

        unsigned int hash1;
        BSCRC32_GenerateCRC_e2510(&hash1, (const char*)cur, 0xC);
        Entry* tbl = self->table;
        if (!tbl) {
            continue;
        }

        uint32_t mask = self->capacity - 1;
        Entry* target = &tbl[hash1 & mask];
        if (!target->next) {
            *target = *cur;
            target->next = self->sentinel;
            --self->freeCount;
        } else {
            uint32_t fc = self->freeCount;
            Entry* freeSlot = nullptr;
            if (fc) {
                uint32_t idx = self->freeCursor;
                do {
                    idx = (idx - 1) & mask;
                    self->freeCursor = idx;
                    Entry* cand = &tbl[idx];
                    if (cand->next) {
                        cand = freeSlot;
                    }
                    freeSlot = cand;
                } while (!freeSlot);
                self->freeCount = fc - 1;
            }

            unsigned int hash2;
            BSCRC32_GenerateCRC_e2510(&hash2, (const char*)target, 0xC);
            Entry* head = &tbl[hash2 & (self->capacity - 1)];
            if (target == head) {
                if (freeSlot) {
                    *freeSlot = *cur;
                } else {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                freeSlot->next = target->next;
                target->next = freeSlot;
            } else {
                for (Entry* next = head->next; next != target; next = next->next) {
                    head = next;
                }
                if (freeSlot) {
                    *freeSlot = *target;
                } else {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                head->next = freeSlot;
                *target = *cur;
                target->next = self->sentinel;
            }
        }
    }

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
}
