// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, allocates new entry array, rehashes old entries via hash calls, frees old array)
// sub_14031f750: BSTScatterTable resize and rehash (24-byte entries, 64-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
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
    uint64_t key;
    uint64_t value;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

extern "C" void sub_14031f750(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldEntries = self->entries;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    // one-time init guard for the allocator (CRC32 / MemoryManager init)
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);

    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // clear every next link in the new bucket array (stride 3 qwords)
    if (newEntries && newSize) {
        Entry** p = &newEntries->next;
        uint32_t c = newSize;
        do {
            *p = nullptr;
            p += 3;
            --c;
        } while (c);
    }

    if (oldEntries) {
        // reinsert every live entry from the old array
        for (Entry* it = oldEntries; oldSize; ++it) {
            --oldSize;
            if (it->next != nullptr) {
                unsigned hash1;
                BSCRC32_CRC_8Bytes(&hash1, it->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &table[hash1 & mask];
                    if (target->next != nullptr) {
                        uint32_t freeCnt = self->freeCount;
                        Entry* freeEntry = nullptr;
                        // scan downward from freeOffset for an empty slot
                        if (freeCnt) {
                            uint32_t offset = self->freeOffset;
                            do {
                                offset = (offset - 1) & mask;
                                self->freeOffset = offset;
                                Entry* cand = &table[offset];
                                if (cand->next == nullptr) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = freeCnt - 1;
                        }
                        unsigned hash2;
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* Natural = &table[hash2 & (self->size - 1)];
                        if (target == Natural) {
                            if (freeEntry) {
                                *freeEntry = *it;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            for (Entry* j = Natural->next; j != target; j = j->next) {
                                Natural = j;
                            }
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            Natural->next = freeEntry;
                            *target = *it;
                            target->next = self->sentinel;
                        }
                    } else {
                        *target = *it;
                        target->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
