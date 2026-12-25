// name: BSTScrapHashTable::Resize  // src: GUESS (confidence: medium) (grows capacity by doubling, reallocs via ScrapHeap, reinserts old entries with free-list chaining)
// Rebuilds/rehashes a 24-byte-entry hash table (key, value, next) into a freshly allocated bucket array.
#include "types/_nested.h"
struct ScrapHeap;
typedef unsigned long long u64;
// sub_140cdf660 = ScrapHeap::Allocate, sub_140cdfc60 = ScrapHeap::Deallocate, sub_140ce25f0 = CRC32Calculator::SizeOf64
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap /* src: GUESS (high) */, unsigned long long size /* src: GUESS (high) */, unsigned long long align /* src: GUESS (high) */);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap /* src: GUESS (high) */, void* p /* src: GUESS (high) */);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out /* src: GUESS (high) */, unsigned long long key /* src: GUESS (high) */);  // 140ce25f0
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" void sub_1414e43e0(clib::BSTScatterTableBody* self) {
    unsigned oldCap = self->capacity;  // src: GUESS (medium)
    u64* oldBuckets = (u64*)self->entries;  // src: GUESS (medium)
    unsigned newCap = 2 * oldCap;  // src: GUESS (medium)
    if (!oldCap)
        newCap = 8;
    u64* newBuckets = ScrapHeap_Allocate((ScrapHeap*)self->allocPad, 0x18ULL * newCap, 8);  // src: GUESS (medium)
    self->entries = newBuckets;
    self->capacity = newCap;
    self->free = newCap;
    self->good = newCap;
    if (newBuckets && newCap) {
        // clear the key/hash slot of every new bucket
        u64* cursor = newBuckets + 2;  // src: GUESS (low)
        do {
            *cursor = 0;
            cursor += 3;
            --newCap;
        } while (newCap);
    }
    if (oldBuckets) {
        u64* src = oldBuckets;  // src: GUESS (medium)
        for (; oldCap; src += 3) {
            --oldCap;
            if (src[2]) {
                unsigned srcHash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&srcHash, *src);
                u64* buckets = (u64*)self->entries;  // src: GUESS (medium)
                if (buckets) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                    u64* dst = buckets + 3 * (srcHash & mask);  // src: GUESS (medium)
                    if (dst[2]) {
                        unsigned freeCount = self->free;  // src: GUESS (low)
                        u64* freeSlot = 0;  // src: GUESS (low)
                        if (freeCount) {
                            unsigned freeIdx = self->good;  // src: GUESS (low)
                            u64* cand;  // src: GUESS (low)
                            do {
                                freeIdx = mask & (freeIdx - 1);
                                self->good = freeIdx;
                                cand = buckets + 3 * freeIdx;
                                if (cand[2])
                                    cand = freeSlot;
                                freeSlot = cand;
                            } while (!cand);
                            self->free = freeCount - 1;
                        }
                        unsigned dstHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&dstHash, dst[0]);
                        u64* home = buckets + 3 * (dstHash & (unsigned)(self->capacity - 1));  // src: GUESS (medium)
                        if (dst == home) {
                            // occupant already belongs in its home bucket: new entry goes to a free slot
                            if (freeSlot) {
                                ((u64*)freeSlot)[0] = src[0];
                                ((u64*)freeSlot)[1] = src[1];
                                freeSlot[2] = dst[2];
                                dst[2] = (u64)freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                u64* nullSlot = 0;  // src: GUESS (low)
                                nullSlot[2] = dst[2];
                                dst[2] = 0;
                            }
                        } else {
                            // occupant is in a foreign chain: move it to a free slot and relink its predecessor
                            u64* chain;  // src: GUESS (low)
                            for (chain = (u64*)home[2]; chain != dst; chain = (u64*)chain[2])
                                home = chain;
                            if (freeSlot) {
                                freeSlot[0] = dst[0];
                                freeSlot[1] = dst[1];
                                freeSlot[2] = dst[2];
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            home[2] = (u64)freeSlot;
                            dst[0] = src[0];
                            dst[1] = src[1];
                            dst[2] = (u64)self->sentinel;
                        }
                    } else {
                        dst[0] = src[0];
                        dst[1] = src[1];
                        dst[2] = (u64)self->sentinel;
                        --self->free;
                    }
                }
            }
        }
        ScrapHeap_Deallocate((ScrapHeap*)self->allocPad, oldBuckets);
    }
}
