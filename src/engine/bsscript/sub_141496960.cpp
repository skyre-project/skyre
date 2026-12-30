// name: BSScript::HashMap<u64,u32>::Resize  // src: GUESS (confidence: medium) (doubles bucket capacity, allocates new array via ScrapHeap, rehashes entries, frees old buckets; cal)
// sub_141496960: grow-and-rehash of a 0x18-byte-bucket chained hash table (a1 = table header).
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_141496960_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141496960_cand {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141496960_cand) == 0x18, "Struct_141496960_cand layout");
}

namespace {
// Struct_141496960_chainWalk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141496960_chainWalk {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141496960_chainWalk) == 0x18, "Struct_141496960_chainWalk layout");
}

namespace {
// Struct_141496960_oldBuckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141496960_oldBuckets {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141496960_oldBuckets) == 0x18, "Struct_141496960_oldBuckets layout");
}

extern "C" unsigned long long* ScrapHeap_Allocate(char* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(char* heap, unsigned long long p);  // 140cdfc60
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Pair16 {
    unsigned long long a, b;
};
}

// ScrapHeap::Allocate / Deallocate and CRC32Calculator::SizeOf64 are the callees (known names).
extern "C" void sub_141496960(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    unsigned int oldCap = table->capacity;  // src: GUESS (medium) bucket count before grow
    Struct_141496960_oldBuckets* oldBuckets = (Struct_141496960_oldBuckets*)*(unsigned long long*)&table->entries;  // src: GUESS (medium) old bucket array
    unsigned int newCap = 2 * oldCap;  // src: GUESS (medium) doubled capacity
    if (!oldCap)
        newCap = 8;  // minimum initial capacity
    unsigned long long* newBuckets = ScrapHeap_Allocate((char*)table->allocPad, 0x18ULL * newCap, 8);  // src: GUESS (medium) new bucket array
    table->entries = newBuckets;
    table->capacity = newCap;
    table->free = newCap;
    table->good = newCap;
    if (newBuckets && newCap) {
        unsigned long long* slot = newBuckets + 2;  // src: GUESS (medium) chain-head cursor
        do {
            *slot = 0;
            slot += 3;
            --newCap;
        } while (newCap);
    }
    if (oldBuckets) {
        unsigned long long* oldEntry = (unsigned long long*)oldBuckets;  // src: GUESS (medium) entry being moved
        for (; oldCap; oldEntry += 3) {
            --oldCap;
            if (oldEntry[2]) {
                unsigned oldHash;  // src: GUESS (medium) hash of old key
                BSCRC32_CRC_8Bytes(&oldHash, *oldEntry);
                char* buckets = (char*)table->entries;  // src: GUESS (medium) current bucket array
                if (buckets) {
                    unsigned mask = table->capacity - 1;  // src: GUESS (medium) bucket index mask
                    Struct_141496960_oldBuckets* homeEntry = (Struct_141496960_oldBuckets*)(buckets + 0x18ULL * (oldHash & mask));  // src: GUESS (medium) home bucket for key
                    if (homeEntry->next) {
                        unsigned freeCount = table->free;  // src: GUESS (medium) free-slot count
                        Struct_141496960_chainWalk* freeEntry = 0;  // src: GUESS (medium) free slot found by scan
                        if (freeCount) {
                            unsigned freeIdx = table->good;  // src: GUESS (medium) free-slot cursor
                            Struct_141496960_cand* cand;  // src: GUESS (medium) candidate free slot
                            do {
                                freeIdx = mask & (freeIdx - 1);
                                table->good = freeIdx;
                                cand = (Struct_141496960_cand*)((unsigned long long)buckets + 0x18ULL * freeIdx);
                                if (cand->next)
                                    cand = (Struct_141496960_cand*)freeEntry;
                                freeEntry = (Struct_141496960_chainWalk*)cand;
                            } while (!cand);
                            table->free = freeCount - 1;
                        }
                        unsigned newHash;  // src: GUESS (medium) hash of resident key
                        BSCRC32_CRC_8Bytes(&newHash, homeEntry->key);
                        unsigned long long* prevEntry = (unsigned long long*)(buckets + 0x18ULL * (newHash & (unsigned)(table->capacity - 1)));  // src: GUESS (medium) bucket head of resident key
                        if ((unsigned long long*)homeEntry == prevEntry) {
                            if (freeEntry) {
                                *(Pair16*)freeEntry = *(Pair16*)oldEntry;
                                freeEntry->next = oldEntry[2];
                                freeEntry->next = homeEntry->next;
                                homeEntry->next = (unsigned long long)freeEntry;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                freeEntry->next = homeEntry->next;
                                homeEntry->next = 0;
                            }
                        } else {
                            unsigned long long* chainWalk;  // src: GUESS (medium) walks chain to find predecessor
                            for (chainWalk = (unsigned long long*)prevEntry[2]; chainWalk != (unsigned long long*)homeEntry; chainWalk = (unsigned long long*)chainWalk[2])
                                prevEntry = chainWalk;
                            if (freeEntry) {
                                *(Pair16*)freeEntry = *(Pair16*)homeEntry;
                                freeEntry->next = homeEntry->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prevEntry[2] = (unsigned long long)freeEntry;
                            *(Pair16*)homeEntry = *(Pair16*)oldEntry;
                            homeEntry->next = oldEntry[2];
                            homeEntry->next = (unsigned long long)table->sentinel;
                        }
                    } else {
                        *(Pair16*)homeEntry = *(Pair16*)oldEntry;
                        homeEntry->next = oldEntry[2];
                        homeEntry->next = (unsigned long long)table->sentinel;
                        --table->free;
                    }
                }
            }
        }
        ScrapHeap_Deallocate((char*)table->allocPad, (unsigned long long)oldBuckets);
    }
}
