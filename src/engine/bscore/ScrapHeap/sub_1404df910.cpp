// name: BSTScrapHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new bucket array via ScrapHeap, rehashes old nodes, frees old array)
// Rehash/grow a chained hash table (24-byte nodes, next ptr at +0x10); moves old nodes into new bucket array.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}
struct ScrapHeap;

namespace {
// Struct_1404df910_newNodes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404df910_newNodes {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404df910_newNodes) == 0x18, "Struct_1404df910_newNodes layout");
}

namespace {
// Struct_1404df910_oldEnt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404df910_oldEnt {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1404df910_oldEnt) == 0x18, "Struct_1404df910_oldEnt layout");
}

namespace {
// Struct_1404df910_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404df910_cand {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1404df910_cand) == 0x18, "Struct_1404df910_cand layout");
}

namespace {
// Struct_1404df910_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404df910_head {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1404df910_head) == 0x18, "Struct_1404df910_head layout");
}

namespace {
// Struct_1404df910_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404df910_it {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1404df910_it) == 0x18, "Struct_1404df910_it layout");
}

namespace {
struct Struct_1404df910_freeSlot;
}

namespace {
// Struct_1404df910_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404df910_freeSlot {
    unsigned char _pad_0[0x10];
    Struct_1404df910_freeSlot* unk10;  // 10
};
static_assert(sizeof(Struct_1404df910_freeSlot) == 0x18, "Struct_1404df910_freeSlot layout");
}

namespace {
// Struct_1404df910_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404df910_bucket {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1404df910_bucket) == 0x18, "Struct_1404df910_bucket layout");
}

typedef unsigned long long u64;

extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
__forceinline void copy_ent(char* d, const char* s) {
    _mm_storeu_si128((__m128i*)d, _mm_loadu_si128((const __m128i*)s));
}
}

extern "C" u64* sub_1404df910(clib::BSTScatterTableBody* table /* src: GUESS (low) */) {
    unsigned oldCap = table->capacity;  // src: GUESS (medium)
    unsigned* oldNodes = (unsigned int*)table->entries;  // src: GUESS (medium)
    unsigned newCap = 2 * oldCap;  // src: GUESS (medium)
    if (!oldCap)
        newCap = 8;
    Struct_1404df910_newNodes* newNodes = (Struct_1404df910_newNodes*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, 0x18ULL * newCap, 8);  // src: GUESS (low)
    table->entries = newNodes;
    table->capacity = newCap;
    table->free = newCap;
    table->good = newCap;
    if (newNodes && newCap) {
        char* ent = (char*)&newNodes->unk10;  // src: GUESS (medium)
        do {
            *(u64*)ent = 0;
            ent += 0x18;
            --newCap;
        } while (newCap);
    }
    if (oldNodes) {
        for (Struct_1404df910_oldEnt* oldEnt = (Struct_1404df910_oldEnt*)oldNodes; oldCap; ++oldEnt) {  // src: GUESS (medium)
            --oldCap;
            if (oldEnt->unk10) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash, *(unsigned*)oldEnt);
                char* nodes = (char*)table->entries;  // src: GUESS (medium)
                if (nodes) {
                    int mask = table->capacity - 1;  // src: GUESS (medium)
                    Struct_1404df910_bucket* bucket = (Struct_1404df910_bucket*)&((Struct_Holder_cap_el*)nodes)[(hash & (unsigned)mask)];  // src: GUESS (medium)
                    if (bucket->unk10) {
                        unsigned freeCount = table->free;  // src: GUESS (medium)
                        Struct_1404df910_freeSlot* freeSlot = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned probe = table->good;  // src: GUESS (medium)
                            do {
                                probe = (unsigned)mask & (probe - 1);
                                table->good = probe;
                                Struct_1404df910_cand* cand = (Struct_1404df910_cand*)&((Struct_Holder_cap_el*)nodes)[probe];  // src: GUESS (medium)
                                if (cand->unk10)
                                    cand = (Struct_1404df910_cand*)freeSlot;
                                freeSlot = (Struct_1404df910_freeSlot*)cand;
                            } while (!freeSlot);
                            table->free = freeCount - 1;
                        }
                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&hash2, bucket->unk00);
                        Struct_1404df910_head* head = (Struct_1404df910_head*)&((Struct_Holder_cap_el*)nodes)[(hash2 & (unsigned)(table->capacity - 1))];  // src: GUESS (medium)
                        if ((char*)bucket == (char*)head) {
                            if (freeSlot) {
                                copy_ent((char*)freeSlot, (char*)oldEnt);
                                *(u64*)&freeSlot->unk10 = oldEnt->unk10;
                                *(u64*)&freeSlot->unk10 = bucket->unk10;
                                bucket->unk10 = (u64)freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                bucket->unk10 = 0;
                            }
                        } else {
                            for (Struct_1404df910_it* it = (Struct_1404df910_it*)head->unk10; (char*)it != (char*)bucket; it = (Struct_1404df910_it*)it->unk10)  // src: GUESS (medium)
                                head = (Struct_1404df910_head*)it;
                            if (freeSlot) {
                                copy_ent((char*)freeSlot, (char*)bucket);
                                *(u64*)&freeSlot->unk10 = bucket->unk10;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            *(u64*)&head->unk10 = (u64)freeSlot;
                            copy_ent((char*)bucket, (char*)oldEnt);
                            bucket->unk10 = oldEnt->unk10;
                            bucket->unk10 = (u64)table->sentinel;
                        }
                    } else {
                        copy_ent((char*)bucket, (char*)oldEnt);
                        bucket->unk10 = oldEnt->unk10;
                        bucket->unk10 = (u64)table->sentinel;
                        --table->free;
                    }
                }
            }
        }
        ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldNodes);
    }
    return (u64*)newNodes;
}
