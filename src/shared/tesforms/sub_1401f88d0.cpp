// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates, rehashes old entries via CRC32 hash, frees old table)
// sub_1401f88d0: BSTScatterTable grow and rehash (24-byte entries, 64-bit keys)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1401f88d0(Table* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    if (newTable && newCap) {
        Entry** p = &newTable[0].next;  // src: GUESS (medium)
        uint32_t count = newCap;  // src: GUESS (high)
        do {
            *p = nullptr;
            p += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* p = oldTable;  // src: GUESS (medium)
        for (; oldCap; ++p) {
            --oldCap;
            if (p->next) {
                unsigned hashA;  // src: GUESS (medium)  hash of old key
                BSCRC32_CRC_8Bytes(&hashA, p->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->capacity - 1;  // src: GUESS (high)
                    Entry* target = &tbl[hashA & mask];  // src: GUESS (medium)
                    if (target->next) {
                        uint32_t fc = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        if (fc) {
                            uint32_t lf = self->lastFree;  // src: GUESS (medium)
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];  // src: GUESS (medium)
                                if (!cand->next)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned hashB;  // src: GUESS (medium)  hash of colliding key
                        BSCRC32_CRC_8Bytes(&hashB, target->key);
                        Entry* head = &tbl[hashB & (self->capacity - 1)];  // src: GUESS (medium)
                        if (target == head) {
                            if (freeSlot) {
                                *freeSlot = *p;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            for (Entry* cur = head->next; cur != target; cur = cur->next)  // src: GUESS (medium)
                                head = cur;
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *target = *p;
                            target->next = self->sentinel;
                        }
                    } else {
                        *target = *p;
                        target->next = self->sentinel;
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
