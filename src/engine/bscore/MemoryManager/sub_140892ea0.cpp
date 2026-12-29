// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, allocates new 0x30-byte bucket array, rehashes old entries, frees old array)
// sub_140892ea0: BSTScatterTable::grow (0x30-byte sentinel/chained buckets, uint32_t key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <errno.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {

struct Entry {
    uint32_t key;
    uint32_t pad04[9];
    Entry* next;
};

// the table VIEW the callers pass (map object + 8): retail [rcx+4] capacity, +8 free, +0xc cursor, +0x10 sentinel,
// +0x20 entries. (Was laid out from +8 / +0x28: grow read the capacity from the free count and freed the wrong
// pointer -> heap corruption in the combat navmesh search map, Tamriel 16:1.)
struct ScatterTable {
    uint32_t pad00;
    uint32_t capacity;                  // +0x04
    uint32_t freeCount;                 // +0x08
    uint32_t freeOffset;                // +0x0c
    Entry* sentinel;                    // +0x10
    uint64_t pad18;
    Entry* entries;  // +0x20
};
static_assert(offsetof(ScatterTable, entries) == 0x20, "ScatterTable view layout");

__forceinline void copy_entry(Entry* dst, const Entry* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140892ea0(ScatterTable* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium)

    // Lazily initialise the memory manager once (DAT_14369ac98 == 2 means ready).
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30ULL * newCap, 0, false);  // src: GUESS (medium)
    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // Chain every new bucket's next pointer to null.
    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;  // src: GUESS (low)
        uint32_t count = newCap;  // src: GUESS (low)
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    // Rehash the old entries into the new table.
    if (oldEntries) {
        Entry* cur = oldEntries;  // src: GUESS (medium)
        for (; oldCap; --oldCap, ++cur) {
            if (cur->next) {
                unsigned hash;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&hash, cur->key);
                Entry* table = self->entries;  // src: GUESS (medium)
                if (table) {
                    uint32_t mask = self->capacity - 1;  // src: GUESS (medium)
                    Entry* target = &table[hash & mask];  // src: GUESS (medium)
                    if (target->next) {
                        uint32_t freeLeft = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        if (freeLeft) {
                            uint32_t offset = self->freeOffset;  // src: GUESS (low)
                            do {
                                offset = (offset - 1) & mask;
                                self->freeOffset = offset;
                                Entry* cand = &table[offset];  // src: GUESS (low)
                                if (cand->next) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = freeLeft - 1;
                        }

                        unsigned homeHash;  // src: GUESS (low)
                        BSCRC32_CRC_4Bytes(&homeHash, target->key);
                        Entry* head = &table[homeHash & (self->capacity - 1)];  // src: GUESS (medium)
                        if (target == head) {
                            copy_entry(freeSlot, cur);
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            for (Entry* j = head->next; j != target; j = j->next) {  // src: GUESS (low)
                                head = j;
                            }
                            copy_entry(freeSlot, target);
                            head->next = freeSlot;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    } else {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }

        // Release the old bucket array.
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
