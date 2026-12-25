// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity, allocates 24-byte entries, reinserts old nodes, frees old array; caller is InsertO)
// sub_140fef040: BSTScatterTable::Grow (24-byte entries, 64-bit key hash)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Node {
    unsigned long long key;
    unsigned long long value;
    Node* next;
};

struct ScatterTable {
    unsigned int pad00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int freeOffset;
    Node* sentinel;
    unsigned long long pad18;
    Node* entries;
};
}  // namespace

extern "C" void sub_140fef040(ScatterTable* self) {
    unsigned int oldCap = self->capacity;
    Node* oldEntries = self->entries;
    unsigned int newCap = oldCap ? (oldCap * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Node* newEntries = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // clear every next pointer in the new table
    if (newEntries && newCap) {
        Node** pNext = &newEntries->next;
        do {
            *pNext = nullptr;
            pNext += 3;
            --newCap;
        } while (newCap);
    }

    if (oldEntries) {
        // reinsert every live node from the old table
        for (Node* cur = oldEntries; oldCap; ++cur) {
            --oldCap;
            if (cur->next) {
                unsigned int curHash;  // src: GUESS (medium) hash of the key being moved
                BSCRC32_CRC_8Bytes(&curHash, cur->key);
                Node* table = self->entries;
                if (table) {
                    unsigned int capMask = self->capacity - 1;  // src: GUESS (high) capacity - 1 as index mask
                    Node* slot = &table[curHash & capMask];
                    if (slot->next) {
                        // collision: find a free slot, scanning down from freeOffset
                        unsigned int freeLeft = self->freeCount;  // src: GUESS (medium) number of free slots
                        Node* freeSlot = nullptr;
                        if (freeLeft) {
                            unsigned int freeIdx = self->freeOffset;  // src: GUESS (medium) free-scan cursor
                            do {
                                freeIdx = (freeIdx - 1) & capMask;
                                self->freeOffset = freeIdx;
                                Node* candidate = &table[freeIdx];  // src: GUESS (low) free-slot candidate
                                if (!candidate->next) {
                                    freeSlot = candidate;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeLeft - 1;
                        }

                        unsigned int slotHash;  // src: GUESS (medium) hash of the occupant's key
                        BSCRC32_CRC_8Bytes(&slotHash, slot->key);
                        Node* prev = &table[slotHash & (self->capacity - 1)];  // src: GUESS (high) start of occupant's chain
                        if (slot == prev) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            // walk the chain to find the node that links to slot
                            for (Node* j = prev->next; j != slot; j = j->next) {
                                prev = j;
                            }
                            if (freeSlot) {
                                *freeSlot = *slot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeSlot;
                            *slot = *cur;
                            slot->next = self->sentinel;
                        }
                    } else {
                        *slot = *cur;
                        slot->next = self->sentinel;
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
