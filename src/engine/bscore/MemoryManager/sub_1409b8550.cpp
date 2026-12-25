// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes old entries via key hash, scatter-table free-cursor )
// sub_1409b8550: grow/rehash 24-byte sentinel scatter table (32-bit key hash sub_140ce2570)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    unsigned key;
    unsigned pad;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t cap;
    uint32_t freeCount;
    uint32_t cursor;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

extern "C" void sub_1409b8550(Table* self) {
    uint32_t oldCapacity = self->cap;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    uint32_t newCapacity = oldCapacity * 2;  // src: GUESS (medium)
    if (!oldCapacity)
        newCapacity = 8;

    // The allocator global is lazily initialised; the once-flag check guards it.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCapacity, 0, false);

    self->entries = newEntries;
    self->cap = newCapacity;
    self->freeCount = newCapacity;
    self->cursor = newCapacity;

    // Clear the next link of every new slot.
    if (newEntries && newCapacity) {
        Entry** link = &newEntries->next;  // src: GUESS (medium)
        do {
            *link = nullptr;
            link += 3;
            --newCapacity;
        } while (newCapacity);
    }

    if (oldEntries) {
        for (Entry* oldEntry = oldEntries; oldCapacity; ++oldEntry) {  // src: GUESS (medium)
            --oldCapacity;
            if (oldEntry->next) {
                unsigned oldHash;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&oldHash, oldEntry->key);
                Entry* entries = self->entries;  // src: GUESS (medium)
                if (entries) {
                    uint32_t mask = self->cap - 1;  // src: GUESS (medium)
                    Entry* homeSlot = &entries[oldHash & mask];  // src: GUESS (medium)
                    if (homeSlot->next) {
                        // Collision: find a free slot by walking the cursor backwards.
                        uint32_t freeLeft = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        if (freeLeft) {
                            uint32_t cursor = self->cursor;  // src: GUESS (medium)
                            do {
                                cursor = (cursor - 1) & mask;
                                self->cursor = cursor;
                                Entry* candidate = &entries[cursor];  // src: GUESS (medium)
                                if (!candidate->next)
                                    freeSlot = candidate;
                            } while (!freeSlot);
                            self->freeCount = freeLeft - 1;
                        }
                        unsigned homeHash;  // src: GUESS (low)
                        BSCRC32_CRC_4Bytes(&homeHash, homeSlot->key);
                        Entry* chainHead = &entries[homeHash & (self->cap - 1)];  // src: GUESS (low)
                        if (homeSlot == chainHead) {
                            if (freeSlot) {
                                *freeSlot = *oldEntry;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = homeSlot->next;
                            homeSlot->next = freeSlot;
                        } else {
                            // Walk the chain to find the predecessor of homeSlot.
                            for (Entry* walker = chainHead->next; walker != homeSlot; walker = walker->next)  // src: GUESS (low)
                                chainHead = walker;
                            if (freeSlot) {
                                *freeSlot = *homeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            chainHead->next = freeSlot;
                            *homeSlot = *oldEntry;
                            homeSlot->next = self->sentinel;
                        }
                    } else {
                        *homeSlot = *oldEntry;
                        homeSlot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
