// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles the 24-byte entry array, rehashes old entries into new buckets, frees old table)
// sub_141202850: BSTScatterTable 24-byte entry grow/rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    unsigned int key;
    unsigned int pad;
    void* value;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_141202850(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);  // src: GUESS (medium)
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (low)
        do {
            *pNext = nullptr;
            pNext += 3;
            --newSize;
        } while (newSize);
    }

    if (oldTable) {
        for (Entry* cur = oldTable; oldSize; ++cur) {  // src: GUESS (medium)
            --oldSize;
            if (cur->next) {
                unsigned hash1;
                BSCRC32_CRC_4Bytes(&hash1, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (medium)
                    Entry* bucket = &tbl[hash1 & mask];  // src: GUESS (medium)
                    if (!bucket->next) {
                        *bucket = *cur;
                        bucket->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        if (freeCnt) {
                            uint32_t off = self->freeOffset;  // src: GUESS (medium)
                            Entry* cand;  // src: GUESS (low)
                            do {
                                off = (off - 1) & mask;
                                self->freeOffset = off;
                                cand = &tbl[off];
                                if (cand->next) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!cand);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_4Bytes(&hash2, bucket->key);
                        Entry* natural = &tbl[hash2 & (self->size - 1)];  // src: GUESS (medium)
                        if (bucket == natural) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = bucket->next;
                            bucket->next = freeSlot;
                        } else {
                            for (Entry* p = natural->next; p != bucket; p = p->next) {  // src: GUESS (low)
                                natural = p;
                            }
                            if (freeSlot) {
                                *freeSlot = *bucket;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            natural->next = freeSlot;
                            *bucket = *cur;
                            bucket->next = self->sentinel;
                        }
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
