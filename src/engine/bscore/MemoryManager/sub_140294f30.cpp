// name: BSTScatterTable::GrowAndRehash  // src: GUESS (confidence: medium) (grow to 2x, rehash entries)
// sub_140294f30: BSTScatterTable grow and rehash (24-byte entries, 32-bit key hash)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <errno.h>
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
    unsigned int pad4;
    void* val;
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
extern "C" void sub_140294f30(Table* self) {
    unsigned int oldCap = self->capacity;  // src: GUESS (high) (read from capacity field)
    Entry* oldEntries = self->entries;  // src: GUESS (high) (read from entries field)
    unsigned int newCap = oldCap * 2;  // src: GUESS (high) (doubled capacity)
    if (!oldCap)
        newCap = 8;

    // DAT_14369a810 is the MemoryManager global; the once-flag guards its init
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);  // src: GUESS (high) (new entry array)

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    // Clear every next pointer in the new array
    if (newEntries && newCap) {
        Entry** nextPtr = &newEntries[0].next;  // src: GUESS (medium) (walks next fields)
        do {
            *nextPtr = nullptr;
            nextPtr += 3;
            --newCap;
        } while (newCap);
    }

    if (oldEntries) {
        for (Entry* i = oldEntries; oldCap; ++i) {  // src: GUESS (medium) (old entry cursor)
            --oldCap;
            if (i->next) {
                unsigned int hash;  // src: GUESS (medium) (hash of old key)
                BSCRC32_CRC_4Bytes(&hash, i->key);
                Entry* table = self->entries;  // src: GUESS (medium) (current table)
                if (table) {
                    unsigned int mask = self->capacity - 1;  // src: GUESS (high) (capacity minus one)
                    Entry* bucket = &table[hash & mask];  // src: GUESS (medium) (home bucket)
                    if (bucket->next) {
                        unsigned int freeCnt = self->freeCount;  // src: GUESS (high) (free slot count)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) (free slot found)
                        if (freeCnt) {
                            unsigned int idx = self->lastFree;  // src: GUESS (medium) (free search index)
                            do {
                                idx = (idx - 1) & mask;
                                self->lastFree = idx;
                                Entry* cand = &table[idx];  // src: GUESS (medium) (candidate slot)
                                if (!cand->next)
                                    freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = freeCnt - 1;
                        }
                        unsigned int homeHash;  // src: GUESS (medium) (hash of colliding key)
                        BSCRC32_CRC_4Bytes(&homeHash, bucket->key);
                        Entry* natural = &table[homeHash & (self->capacity - 1)];  // src: GUESS (medium) (natural bucket of occupant)
                        if (bucket == natural) {
                            if (freeEntry) {
                                *freeEntry = *i;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = bucket->next;
                            bucket->next = freeEntry;
                        } else {
                            for (Entry* j = natural->next; j != bucket; j = j->next)  // src: GUESS (low) (chain walk)
                                natural = j;
                            if (freeEntry) {
                                *freeEntry = *bucket;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            natural->next = freeEntry;
                            *bucket = *i;
                            bucket->next = self->sentinel;
                        }
                    } else {
                        *bucket = *i;
                        bucket->next = self->sentinel;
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
