// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (allocates a doubled entry array, rehashes old entries via CRC hash, frees old table; called from ins)
// sub_140771970: BSTScatterTable (24-byte entry, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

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
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_140771970(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    // One-time init guard for the memory manager.
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newSize, 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // Clear the next link of every new slot.
    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (low)
        uint32_t count = newSize;  // src: GUESS (low)
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (medium)
        for (uint32_t rem = oldSize; rem; ++cur) {  // src: GUESS (low)
            --rem;
            if (cur->next != nullptr) {
                unsigned hash = 0;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (medium)
                    Entry* slot = &tbl[hash & mask];  // src: GUESS (medium)
                    if (slot->next == nullptr) {
                        *slot = *cur;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (low)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        // Scan downward from freeOffset for an empty slot.
                        if (freeCnt) {
                            uint32_t offset = self->freeOffset;  // src: GUESS (low)
                            do {
                                offset = (offset - 1) & mask;
                                self->freeOffset = offset;
                                Entry* cand = &tbl[offset];  // src: GUESS (low)
                                if (cand->next == nullptr) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned existingHash = 0;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&existingHash, slot->key);
                        Entry* head = &tbl[existingHash & (self->size - 1)];  // src: GUESS (medium)
                        if (slot == head) {
                            memcpy_s(freeSlot, sizeof(Entry), cur, sizeof(Entry));
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            for (Entry* next = head->next; next != slot; next = next->next) {  // src: GUESS (low)
                                head = next;
                            }
                            memcpy_s(freeSlot, sizeof(Entry), slot, sizeof(Entry));
                            head->next = freeSlot;
                            *slot = *cur;
                            slot->next = self->sentinel;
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
