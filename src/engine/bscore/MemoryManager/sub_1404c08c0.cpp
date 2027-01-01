// name: BSTScatterTable<uint16_t, uint64_t>::Grow  // src: GUESS (confidence: medium) (doubles size, rehashes old entries)
// sub_1404c08c0: BSTScatterTable (uint16_t key, 24-byte entry) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "free_global_block.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);


namespace {

struct Entry {
    uint16_t key;
    uint16_t pad1;
    uint32_t pad2;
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
    Entry* table;
};

__forceinline void PlaceEntry(Entry* dst, const Entry* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

extern "C" void sub_1404c08c0(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;

    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    Entry* newTable = (Entry*)MemoryManager::Instance().Allocate(24ULL * newSize, 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;
        uint32_t count = newSize;
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;
        for (uint32_t rem = oldSize; rem; --rem, ++cur) {
            if (cur->next != nullptr) {
                unsigned hash1;
                BSCRC32_CRC_4Bytes(&hash1, cur->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &tbl[hash1 & mask];
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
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
                                if (cand->next != nullptr) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* head = &tbl[hash2 & (self->size - 1)];
                        if (target == head) {
                            PlaceEntry(freeSlot, cur);
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            for (Entry* p = head->next; p != target; p = p->next) {
                                head = p;
                            }
                            PlaceEntry(freeSlot, target);
                            head->next = freeSlot;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        FreeGameBlock(oldTable);
    }
}
