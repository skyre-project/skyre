// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, reallocates entries, reinserts old entries with free-slot collision handling, fr)
// sub_14050f270: BSTScatterTable grow and rehash (24-byte entries, 32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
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

extern "C" void sub_14050f270(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);  // src: GUESS (medium)

    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newEntries && newSize) {
        // Mark every slot's next pointer as empty.
        Entry** p = &newEntries[0].next;  // src: GUESS (high)
        uint32_t count = newSize;  // src: GUESS (high)
        do {
            *p = nullptr;
            p += 3;
            --count;
        } while (count);
    }

    if (oldEntries) {
        // Reinsert every live entry from the old table.
        for (Entry* i = oldEntries; oldSize; ++i) {  // src: GUESS (medium)
            --oldSize;
            if (i->next != nullptr) {
                unsigned h1;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&h1, i->key);
                Entry* table = self->entries;  // src: GUESS (medium)
                if (table) {
                    uint32_t mask = self->size - 1;  // src: GUESS (medium)
                    Entry* target = &table[h1 & mask];  // src: GUESS (medium)
                    if (target->next == nullptr) {
                        *target = *i;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // Collision: find a free slot, scanning down from freeOffset.
                        uint32_t fc = self->freeCount;  // src: GUESS (medium)
                        Entry* freeSlot = nullptr;  // src: GUESS (medium)
                        if (fc) {
                            uint32_t fo = self->freeOffset;  // src: GUESS (medium)
                            Entry* cand;  // src: GUESS (medium)
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                cand = &table[fo];
                                if (cand->next != nullptr)
                                    cand = freeSlot;
                                freeSlot = cand;
                            } while (!cand);
                            self->freeCount = fc - 1;
                        }
                        unsigned h2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&h2, target->key);
                        Entry* natural = &table[h2 & (self->size - 1)];  // src: GUESS (medium)
                        if (target == natural) {
                            if (freeSlot) {
                                *freeSlot = *i;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            // Occupant is not in its home slot: walk its chain and move it.
                            for (Entry* j = natural->next; j != target; j = j->next)  // src: GUESS (high)
                                natural = j;
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            natural->next = freeSlot;
                            *target = *i;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
