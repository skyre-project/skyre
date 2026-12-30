// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes u64 key via CRC32, masks bucket index, unlinks matching chain node, returns erased flag)
// sub_140641700: cloned from sub_1409f6380 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140641700_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140641700_buckets_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140641700_buckets_el) == 0x10, "Struct_140641700_buckets_el layout");
}

// Opaque_140641700_buckets: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140641700_buckets;

namespace {
// Struct_140641700_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140641700_next {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140641700_next) == 0x10, "Struct_140641700_next layout");
}

namespace {
// Struct_140641700_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140641700_prev {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long sentinel;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140641700_prev) == 0x10, "Struct_140641700_prev layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" unsigned char sub_140641700(clib::BSTScatterTable* self, u64* key /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) (hash output of sub_140ce25f0 on the key)
    BSCRC32_CRC_8Bytes(&hash, *key);
    Opaque_140641700_buckets* buckets = (Opaque_140641700_buckets*)*(unsigned long long**)&self->entries;  // src: GUESS (medium) (bucket array at +0x28)
    unsigned char erased = 0;  // src: GUESS (medium) (set to 1 once an entry is removed)
    if (buckets) {
        // bucket index = hash & (bucketCount - 1), each bucket is 16 bytes
        unsigned long long* bucket = (unsigned long long*)((Struct_140641700_buckets_el*)buckets)[(hash & (unsigned)(self->capacity - 1))].unk00;  // src: GUESS (medium) (bucket selected by masked hash)
        if (bucket[1]) {
            Struct_140641700_prev* prev = 0;  // src: GUESS (medium) (node preceding the match in the chain)
            unsigned long long** link;  // src: GUESS (medium) (link field pointing at the current node)
            for (;;) {
                link = (unsigned long long**)(bucket + 1);
                if (bucket[0] == *key)
                    break;
                prev = (Struct_140641700_prev*)bucket;
                bucket = *link;
                if (*link == (unsigned long long*)self->sentinel)
                    return 0;
            }
            Struct_140641700_next* next = (Struct_140641700_next*)*link;  // src: GUESS (medium) (successor of the removed node)
            erased = 1;
            unsigned long long* sentinel = (unsigned long long*)self->sentinel;  // src: GUESS (medium) (chain end marker)
            if (*link == sentinel) {
                if (prev)
                    prev->sentinel = (unsigned long long)sentinel;
                *link = 0;
            } else {
                *link = 0;
                if (next) {
                    *(__m128i*)bucket = *(__m128i*)next;  // copy successor into the bucket head
                } else {
                    // no successor to move up: clear the head and raise the invalid-parameter path (EINVAL)
                    bucket[0] = 0;
                    bucket[1] = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                next->unk08 = 0;
            }
            ++self->free;  // entry count
        }
    }
    return erased;  // src: GUESS (low)
}
