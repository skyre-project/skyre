// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new 0x18-byte entries, rehashes live old entries, frees old array)
// sub_1405eb600: grows and rehashes a 24-byte-entry BSTScatterTable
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
    unsigned long long value;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405eb600(Table* self) {
    unsigned int oldCap = self->capacity;
    Entry* oldEntries = self->entries;
    unsigned int newCap = oldCap ? (oldCap * 2) : 8;

    // one-time init guard for the allocator global
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    // clear every new entry's next link
    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;
        do {
            *pNext = nullptr;
            pNext += 3;
            --newCap;
        } while (newCap);
    }

    // re-insert live entries from the old table
    if (oldEntries) {
        Entry* cur = oldEntries;
        if (oldCap) {
            do {
                --oldCap;
                if (cur->next) {
                    unsigned int hash;
                    BSCRC32_CRC_4Bytes(&hash, cur->key);
                    Entry* tab = self->entries;
                    if (tab) {
                        unsigned int mask = self->capacity - 1;
                        Entry* slot = &tab[hash & mask];
                        if (!slot->next) {
                            *slot = *cur;
                            slot->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            unsigned int fc = self->freeCount;
                            Entry* freeSlot = nullptr;
                            if (fc) {
                                unsigned int lf = self->lastFree;
                                do {
                                    lf = (lf - 1) & mask;
                                    self->lastFree = lf;
                                    Entry* cand = &tab[lf];
                                    if (!cand->next)
                                        freeSlot = cand;
                                } while (!freeSlot);
                                self->freeCount = fc - 1;
                            }

                            unsigned int homeHash;
                            BSCRC32_CRC_4Bytes(&homeHash, slot->key);
                            Entry* head = &tab[homeHash & (self->capacity - 1)];
                            if (slot == head) {
                                if (!freeSlot) {
                                    *_errno() = 22;
                                    _invalid_parameter_noinfo();
                                    freeSlot->next = slot->next;
                                    slot->next = freeSlot;
                                } else {
                                    *freeSlot = *cur;
                                    freeSlot->next = slot->next;
                                    slot->next = freeSlot;
                                }
                            } else {
                                for (Entry* j = head->next; j != slot; j = j->next)
                                    head = j;
                                if (!freeSlot) {
                                    *_errno() = 22;
                                    _invalid_parameter_noinfo();
                                } else {
                                    *freeSlot = *slot;
                                }
                                head->next = freeSlot;
                                *slot = *cur;
                                slot->next = self->sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (oldCap);
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
