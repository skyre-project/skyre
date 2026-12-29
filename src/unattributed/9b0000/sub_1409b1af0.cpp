// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates entries, rehashes old entries via CRC32, frees old block)
// sub_1409b1af0: grows and rehashes a 24-byte-entry BSTScatterTable with 64-bit keys
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long value;
    Entry* next;
};

struct ScatterTable {
    unsigned int pad00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int freeOffset;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409b1af0(ScatterTable* self /* src: GUESS (high) */) {
    unsigned int oldCap = self->capacity;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    unsigned int newCap = oldCap * 2;  // src: GUESS (medium)
    if (!oldCap)
        newCap = 8;  // minimum table size

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (unsigned long long)newCap, 0, false);  // src: GUESS (medium)

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;  // src: GUESS (medium)
        do {
            *pNext = nullptr;
            pNext += 3;
            --newCap;
        } while (newCap);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;  // src: GUESS (medium)
        if (oldCap) {
            do {
                --oldCap;
                if (cur->next) {
                    unsigned int entryHash;  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(&entryHash, cur->key);
                    Entry* table = self->entries;  // src: GUESS (medium)
                    if (table) {
                        unsigned int mask = self->capacity - 1;  // src: GUESS (medium)
                        Entry* target = &table[entryHash & mask];  // src: GUESS (medium)
                        if (!target->next) {
                            *target = *cur;
                            target->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            unsigned int avail = self->freeCount;  // src: GUESS (medium)
                            Entry* freeEntry = nullptr;  // src: GUESS (medium)
                            if (avail) {
                                unsigned int idx = self->freeOffset;  // src: GUESS (low)
                                do {
                                    idx = (idx - 1) & mask;
                                    self->freeOffset = idx;
                                    Entry* cand = &table[idx];  // src: GUESS (low)
                                    if (!cand->next)
                                        freeEntry = cand;
                                } while (!freeEntry);
                                self->freeCount = avail - 1;
                            }

                            unsigned int occupantHash;  // src: GUESS (medium)
                            BSCRC32_CRC_8Bytes(&occupantHash, target->key);
                            Entry* prev = &table[occupantHash & (self->capacity - 1)];  // src: GUESS (medium)
                            if (target == prev) {
                                if (freeEntry) {
                                    *freeEntry = *cur;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                freeEntry->next = target->next;
                                target->next = freeEntry;
                            } else {
                                for (Entry* j = prev->next; j != target; j = j->next)  // src: GUESS (medium)
                                    prev = j;
                                if (freeEntry) {
                                    *freeEntry = *target;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                prev->next = freeEntry;
                                *target = *cur;
                                target->next = self->sentinel;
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
