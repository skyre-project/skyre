// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes live entries from the old array, frees old array)
// sub_1409b8050: BSTScatterTable grow and rehash (24-byte entry, 32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Entry {
    unsigned int key;
    unsigned int pad;
    void* val;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int freeOffset;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409b8050(Table* self) {
    unsigned int oldCap = self->capacity;
    Entry* oldEntries = self->entries;
    unsigned int newCap = oldCap ? (oldCap * 2) : 8;

    // one-time init guard for the allocator global
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // clear every entry's next link in the new table
    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;
        do {
            *pNext = nullptr;
            pNext += 3;
            --newCap;
        } while (newCap);
    }

    // reinsert live entries from the old table
    if (oldEntries) {
        Entry* cur = oldEntries;
        if (oldCap) {
            do {
                --oldCap;
                if (cur->next != nullptr) {
                    unsigned int hash;
                    BSCRC32_CRC_4Bytes(&hash, cur->key);
                    Entry* table = self->entries;
                    if (table) {
                        unsigned int mask = self->capacity - 1;
                        Entry* target = &table[hash & mask];
                        if (target->next == nullptr) {
                            *target = *cur;
                            target->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            unsigned int fc = self->freeCount;
                            Entry* freeSlot = nullptr;
                            if (fc) {
                                // scan backwards for a free slot
                                unsigned int idx = self->freeOffset;
                                Entry* cand;
                                do {
                                    idx = (idx - 1) & mask;
                                    self->freeOffset = idx;
                                    cand = &table[idx];
                                    if (cand->next != nullptr) {
                                        cand = freeSlot;
                                    }
                                    freeSlot = cand;
                                } while (!cand);
                                self->freeCount = fc - 1;
                            }

                            unsigned int homeHash;
                            BSCRC32_CRC_4Bytes(&homeHash, target->key);
                            Entry* natural = &table[homeHash & (self->capacity - 1)];
                            if (target == natural) {
                                if (freeSlot) {
                                    *freeSlot = *cur;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                freeSlot->next = target->next;
                                target->next = freeSlot;
                            } else {
                                // occupant is out of its natural bucket: move it to the free slot
                                Entry* prev = natural;
                                for (Entry* j = natural->next; j != target; j = j->next) {
                                    prev = j;
                                }
                                if (freeSlot) {
                                    *freeSlot = *target;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                prev->next = freeSlot;
                                *target = *cur;
                                target->next = self->sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (oldCap);
        }

        // free the old entry array
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
