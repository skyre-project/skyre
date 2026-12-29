// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates entry array, rehashes old entries via key hash, frees old table)
// sub_1414cc4e0: BSTScatterTable grow and rehash (24-byte entries, 64-bit key hash)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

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
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1414cc4e0(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (low)
        uint32_t count = newSize;  // src: GUESS (low)
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (medium)
        if (oldSize) {
            do {
                --oldSize;
                if (cur->next != nullptr) {
                    unsigned firstHash;  // src: GUESS (low)
                    BSCRC32_CRC_8Bytes(&firstHash, cur->key);
                    Entry* tbl = self->table;  // src: GUESS (medium)
                    if (tbl) {
                        uint32_t mask = self->size - 1;  // src: GUESS (medium)
                        Entry* target = &tbl[firstHash & mask];  // src: GUESS (medium)
                        if (target->next == nullptr) {
                            *target = *cur;
                            target->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            uint32_t fc = self->freeCount;  // src: GUESS (low)
                            Entry* freeSlot = nullptr;  // src: GUESS (medium)
                            if (fc) {
                                uint32_t lf = self->lastFree;  // src: GUESS (low)
                                do {
                                    lf = (lf - 1) & mask;
                                    self->lastFree = lf;
                                    Entry* cand = &tbl[lf];  // src: GUESS (low)
                                    if (cand->next != nullptr) {
                                        cand = freeSlot;
                                    }
                                    freeSlot = cand;
                                } while (!freeSlot);
                                self->freeCount = fc - 1;
                            }

                            unsigned relocHash;  // src: GUESS (low)
                            BSCRC32_CRC_8Bytes(&relocHash, target->key);
                            Entry* head = &tbl[relocHash & (self->size - 1)];  // src: GUESS (medium)
                            if (target == head) {
                                if (freeSlot) {
                                    *freeSlot = *cur;
                                } else {
                                    *_errno() = 22;
                                    _invalid_parameter_noinfo();
                                }
                                freeSlot->next = target->next;
                                target->next = freeSlot;
                            } else {
                                for (Entry* j = head->next; j != target; j = j->next) {  // src: GUESS (low)
                                    head = j;
                                }
                                if (freeSlot) {
                                    *freeSlot = *target;
                                } else {
                                    *_errno() = 22;
                                    _invalid_parameter_noinfo();
                                }
                                head->next = freeSlot;
                                *target = *cur;
                                target->next = self->sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (oldSize);
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
