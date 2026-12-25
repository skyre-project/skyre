// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, allocates new node array, rehashes old entries, frees old table)
// sub_1406c2190: BSTScatterTable grow and rehash (24-byte nodes, 64-bit key)
#include "types/MemoryManager.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long val;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int size;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* table;
};
}  // namespace

extern "C" void sub_1406c2190(Table* self) {
    unsigned int oldSize = self->size;  // src: GUESS (high)
    Entry* oldTable = self->table;  // src: GUESS (high)
    unsigned int newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (high)

    // One-time init guard for the memory manager.
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 24ULL * newSize, 0, false);  // src: GUESS (high)
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // Clear every node's next pointer (node stride is 24 bytes).
    if (newTable && newSize) {
        Entry** pNext = &newTable->next;  // src: GUESS (medium)
        do {
            *pNext = nullptr;
            pNext += 3;
            --newSize;
        } while (newSize);
    }

    if (oldTable) {
        // Reinsert every live node from the old table.
        for (Entry* cur = oldTable; oldSize; ++cur) {  // src: GUESS (medium)
            --oldSize;
            if (cur->next != nullptr) {
                unsigned int homeHash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&homeHash, cur->key);
                Entry* tbl = self->table;  // src: GUESS (high)
                if (tbl) {
                    unsigned int mask = self->size - 1;  // src: GUESS (high)
                    Entry* slot = &tbl[homeHash & mask];  // src: GUESS (medium)
                    if (slot->next == nullptr) {
                        *slot = *cur;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // Find a free node by walking down from lastFree.
                        unsigned int fc = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        if (fc) {
                            unsigned int lf = self->lastFree;  // src: GUESS (medium)
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tbl[lf];  // src: GUESS (medium)
                                if (cand->next != nullptr) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }
                        unsigned int headHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&headHash, slot->key);
                        Entry* head = &tbl[headHash & (self->size - 1)];  // src: GUESS (medium)
                        if (slot == head) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                memcpy_s(nullptr, 0x10, cur, 0x10);
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            // Unlink the occupying node from its chain before relocating it.
                            for (Entry* j = head->next; j != slot; j = j->next) {  // src: GUESS (medium)
                                head = j;
                            }
                            if (freeSlot) {
                                *freeSlot = *slot;
                            } else {
                                memcpy_s(nullptr, 0x10, slot, 0x10);
                            }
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
