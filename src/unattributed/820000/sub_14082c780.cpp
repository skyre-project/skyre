// name: BSTHashMap::Remove  // src: GUESS (confidence: medium) (CRC32-hashes a u64 key, walks a bucket chain, unlinks the matching node, decrements the count, retur)
// sub_14082c780: cloned from sub_1409f6380 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14082c780_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082c780_buckets_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14082c780_buckets_el) == 0x10, "Struct_14082c780_buckets_el layout");
}

// Opaque_14082c780_buckets: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14082c780_buckets;

namespace {
// Struct_14082c780_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082c780_next {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14082c780_next) == 0x10, "Struct_14082c780_next layout");
}

namespace {
// Struct_14082c780_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082c780_prev {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long sentinel;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14082c780_prev) == 0x10, "Struct_14082c780_prev layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" unsigned char sub_14082c780(clib::BSTScatterTable* self, u64* key /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    Opaque_14082c780_buckets* buckets = (Opaque_14082c780_buckets*)*(unsigned long long**)&self->entries;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long* node = (unsigned long long*)((Struct_14082c780_buckets_el*)buckets)[(hash & (unsigned)(self->capacity - 1))].key;  // src: GUESS (medium)
        if (node[1]) {
            Struct_14082c780_prev* prev = 0;  // src: GUESS (low)
            unsigned long long** link;  // src: GUESS (low)
            for (;;) {
                link = (unsigned long long**)(node + 1);
                if (node[0] == *key)
                    break;
                prev = (Struct_14082c780_prev*)node;
                node = *link;
                if (*link == (unsigned long long*)self->sentinel)
                    return 0;
            }
            Struct_14082c780_next* next = (Struct_14082c780_next*)*link;  // src: GUESS (low)
            found = 1;
            unsigned long long* sentinel = (unsigned long long*)self->sentinel;  // src: GUESS (low)
            if (*link == sentinel) {
                if (prev)
                    prev->sentinel = (unsigned long long)sentinel;
                *link = 0;
            } else {
                *link = 0;
                if (next) {
                    *(__m128i*)node = *(__m128i*)next;
                } else {
                    node[0] = 0;
                    node[1] = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                next->unk08 = 0;
            }
            ++self->free;
        }
    }
    return found;  // src: GUESS (low)
}
