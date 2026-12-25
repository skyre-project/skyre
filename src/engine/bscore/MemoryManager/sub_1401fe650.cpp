// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size min 8, allocates new 32-byte entry array, rehashes old entries, frees old array)
// sub_1401fe650: BSTScatterTable grow and rehash (32-byte entries, 32-bit key)
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    unsigned key;
    unsigned pad;
    uint64_t val1;
    uint64_t val2;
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

extern "C" void sub_1401fe650(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldEntries = self->entries;
    uint32_t newSize = oldSize ? oldSize * 2 : 8;

    // Lazy one-time init guard for the allocator global.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize << 5, 0, false);

    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // Clear every bucket's head link in the new array.
    if (newEntries && newSize) {
        Entry** nextLink = &newEntries[0].next;  // src: GUESS (medium)
        uint32_t remaining = newSize;  // src: GUESS (medium)
        do {
            *nextLink = nullptr;
            nextLink += 4;
            --remaining;
        } while (remaining);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;
        while (oldSize) {
            --oldSize;
            if (cur->next) {
                unsigned hashOld;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hashOld, cur->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->size - 1;
                    Entry* slot = &table[hashOld & mask];
                    if (slot->next) {
                        // Collision: find a free slot, scanning downward from freeOffset.
                        uint32_t freeCountLocal = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;
                        if (freeCountLocal) {
                            uint32_t freeOff = self->freeOffset;  // src: GUESS (medium)
                            do {
                                uint32_t candIdx = (freeOff - 1) & mask;  // src: GUESS (medium)
                                Entry* candidate = &table[candIdx];  // src: GUESS (medium)
                                freeOff = candIdx;
                                self->freeOffset = candIdx;
                                if (!candidate->next)
                                    freeSlot = candidate;
                            } while (!freeSlot);
                            self->freeCount = freeCountLocal - 1;
                        }
                        unsigned hashSlot;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&hashSlot, slot->key);
                        Entry* head = &table[hashSlot & (self->size - 1)];
                        if (slot == head) {
                            memcpy_s(freeSlot, sizeof(Entry), cur, sizeof(Entry));
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            // Walk the chain to find the predecessor of slot.
                            for (Entry* walker = head->next; walker != slot; walker = walker->next)  // src: GUESS (medium)
                                head = walker;
                            memcpy_s(freeSlot, sizeof(Entry), slot, sizeof(Entry));
                            head->next = freeSlot;
                            memcpy_s(slot, sizeof(Entry), cur, sizeof(Entry));
                            slot->next = self->sentinel;
                        }
                    } else {
                        memcpy_s(slot, sizeof(Entry), cur, sizeof(Entry));
                        slot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
            ++cur;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
