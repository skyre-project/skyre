// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates table via MemoryManager, rehashes old entries, frees old table)
// sub_1401fded0: BSTScatterTable grow and rehash (24-byte entry, 32-bit int key)
#include "types/MemoryManager.h"
#include <stddef.h>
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
    uint32_t key;
    uint32_t pad4;
    uint64_t val;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_1401fded0(ScatterTable* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    // one-time lazy init of the memory manager guard
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newSize, 0, false);

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // clear every new entry's next link
    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;
        uint32_t count = newSize;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    // reinsert live entries from the old table into the new one
    if (oldTable) {
        for (Entry* it = oldTable; oldSize; ++it) {
            --oldSize;
            if (it->next != nullptr) {
                unsigned hash1;
                BSCRC32_CRC_4Bytes(&hash1, it->key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &tbl[hash1 & mask];
                    if (target->next == nullptr) {
                        *target = *it;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t freeCnt = self->freeCount;
                        Entry* freeEntry = nullptr;
                        // scan backwards from freeOffset for an unused slot
                        if (freeCnt) {
                            uint32_t offset = self->freeOffset;
                            do {
                                offset = (offset - 1) & mask;
                                self->freeOffset = offset;
                                Entry* cand = &tbl[offset];
                                if (cand->next == nullptr) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* head = &tbl[hash2 & (self->size - 1)];
                        if (target == head) {
                            if (freeEntry) {
                                *freeEntry = *it;
                                freeEntry->next = target->next;
                                target->next = freeEntry;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                freeEntry->next = target->next;
                                target->next = nullptr;
                            }
                        } else {
                            for (Entry* cur = head->next; cur != target; cur = cur->next) {
                                head = cur;
                            }
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeEntry;
                            *target = *it;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        // release the old table through the same guarded allocator
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
