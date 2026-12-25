// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles size, reallocates 16-byte entries, rehashes old entries, frees old buffer)
// sub_14014fd90: BSTScatterTable grow/rehash for 64-bit keys (16-byte entries)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

namespace {
struct Entry {
    uint64_t key;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};
} // namespace

extern "C" void sub_14014fd90(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldEntries = self->entries;
    uint32_t newSize = oldSize ? oldSize * 2 : 8;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned((char*)&MemoryManager_Instance_cbuffer, (unsigned long long)newSize << 4, 0, false);
    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newEntries && newSize) {
        Entry** p = &newEntries[0].next;
        for (uint32_t c = newSize; c; --c, p += 2) {
            *p = nullptr;
        }
    }

    if (oldEntries) {
        Entry* cur = oldEntries;
        for (; oldSize; ++cur) {
            --oldSize;
            if (cur->next != nullptr) {
                unsigned h1;
                BSCRC32_CRC_8Bytes(&h1, cur->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->size - 1;
                    Entry* bucket = &table[h1 & mask];
                    if (bucket->next == nullptr) {
                        *bucket = *cur;
                        bucket->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (fc) {
                            uint32_t lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                Entry* cand = &table[lf];
                                self->lastFree = lf;
                                if (cand->next != nullptr) {
                                    cand = freeSlot;
                                }
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }
                        unsigned h2;
                        BSCRC32_CRC_8Bytes(&h2, bucket->key);
                        Entry* existingHome = &table[h2 & (self->size - 1)];
                        if (bucket == existingHome) {
                            memcpy_s(freeSlot, sizeof(Entry), cur, sizeof(Entry));
                            freeSlot->next = bucket->next;
                            bucket->next = freeSlot;
                        } else {
                            Entry* prev = existingHome;
                            for (Entry* j = existingHome->next; j != bucket; j = j->next) {
                                prev = j;
                            }
                            memcpy_s(freeSlot, sizeof(Entry), bucket, sizeof(Entry));
                            prev->next = freeSlot;
                            *bucket = *cur;
                            bucket->next = self->sentinel;
                        }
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
