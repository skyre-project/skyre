// name: ErrorLogger::CounterMap::Grow  // src: GUESS (confidence: medium) (rehash of 0x18-byte buckets, sentinel chain at self+0x10)
// sub_14149ba10 -- ErrorLogger counter map grow/rehash: allocate a new bucket array of 2*capacity (min 8) 0x18-byte buckets
// ({u32 key + 12 bytes of counters, +0x10 chain link; link==0 means empty, the chain terminator is the sentinel at self+0x10}),
// mark all empty, then re-insert every occupied old bucket (hash via sub_140ce2570; a collision takes a free bucket by walking the
// free index at +0xC downward, either chaining after an in-home occupant or evicting a displaced one), and free the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdlib.h>
#include <errno.h>
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap (allocate)
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570: CRC32Calculator::Hash32

namespace {
struct Bucket {
    unsigned key;
    unsigned pad[3];
    Bucket* next;
};
}

extern "C" void sub_14149ba10(clib::BSTScatterTableBody* self) {
    unsigned oldCap = self->capacity;  // src: GUESS (medium) old bucket count
    Bucket* oldBuckets = (Bucket*)self->entries;  // src: GUESS (high) previous bucket array
    unsigned newCap = 2 * oldCap;  // src: GUESS (medium) doubled capacity
    if (!oldCap) newCap = 8;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Bucket* newBuckets = (Bucket*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ull * newCap, 0, 0);  // src: GUESS (high) new bucket array
    self->entries = newBuckets;
    self->capacity = newCap;
    self->free = newCap;
    self->good = newCap;
    if (newBuckets && newCap) {
        Bucket* b = newBuckets;  // src: GUESS (medium) cursor over new buckets
        do {
            b->next = 0;
            ++b;
            --newCap;
        } while (newCap);
    }
    if (oldBuckets) {
        Bucket* oldBucket = oldBuckets;  // src: GUESS (medium) cursor over old buckets
        while (oldCap) {
            --oldCap;
            if (oldBucket->next) {
                unsigned hash;  // src: GUESS (medium) home-slot hash of the moved key
                BSCRC32_CRC_4Bytes(&hash, oldBucket->key);
                Bucket* table = (Bucket*)self->entries;  // src: GUESS (medium) current bucket array
                if (table) {
                    unsigned indexMask = self->capacity - 1;  // src: GUESS (high) capacity-1 mask
                    Bucket* slot = &table[hash & indexMask];
                    if (slot->next) {
                        unsigned freeCount = self->free;  // src: GUESS (medium) count of free buckets
                        Bucket* freeSlot = 0;  // src: GUESS (medium) free bucket found for displacement
                        if (freeCount) {
                            unsigned freeIdx = self->good;  // src: GUESS (medium) downward free index
                            do {
                                freeIdx = indexMask & (freeIdx - 1);
                                self->good = freeIdx;
                                Bucket* candidate = &table[freeIdx];  // src: GUESS (low) free index candidate
                                if (candidate->next) candidate = freeSlot;
                                freeSlot = candidate;
                            } while (!freeSlot);
                            self->free = freeCount - 1;
                        }
                        unsigned homeHash;  // src: GUESS (medium) hash of the occupant's key
                        BSCRC32_CRC_4Bytes(&homeHash, slot->key);
                        Bucket* home = &table[homeHash & (self->capacity - 1)];  // src: GUESS (medium) occupant's home bucket
                        if (slot == home) {
                            if (freeSlot) {
                                *freeSlot = *oldBucket;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            Bucket* prev = home;  // src: GUESS (medium) predecessor in home's chain
                            Bucket* cur = home->next;  // src: GUESS (medium) chain walker
                            while (cur != slot) {
                                prev = cur;
                                cur = cur->next;
                            }
                            if (freeSlot) {
                                *freeSlot = *slot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeSlot;
                            *slot = *oldBucket;
                            slot->next = (Bucket*)self->sentinel;
                        }
                    } else {
                        *slot = *oldBucket;
                        slot->next = (Bucket*)self->sentinel;
                        --self->free;
                    }
                }
            }
            ++oldBucket;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuckets, 0);  // free old bucket array
    }
}
