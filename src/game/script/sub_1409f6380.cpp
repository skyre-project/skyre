// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (CRC32-hashes a 64-bit key, walks the bucket chain, unlinks the match and decrements the count at sel)
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409f6380_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409f6380_buckets_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1409f6380_buckets_el) == 0x10, "Struct_1409f6380_buckets_el layout");
}

// Opaque_1409f6380_buckets: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409f6380_buckets;

namespace {
// Struct_1409f6380_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f6380_prev {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409f6380_prev) == 0x10, "Struct_1409f6380_prev layout");
}

namespace {
// Struct_1409f6380_successor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f6380_successor {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409f6380_successor) == 0x10, "Struct_1409f6380_successor layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

// Hash-table erase by 64-bit key: hashes key, walks the bucket chain, unlinks the match.
extern "C" unsigned char sub_1409f6380(clib::BSTScatterTable* self, u64* keyPtr /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium) (output of CRC32 over key)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    Opaque_1409f6380_buckets* buckets = (Opaque_1409f6380_buckets*)*(unsigned long long**)&self->entries;  // src: GUESS (medium) (bucket array base)
    unsigned char erased = 0;  // src: GUESS (medium) (return value: key found and removed)
    if (buckets) {
        unsigned long long* node = (unsigned long long*)((Struct_1409f6380_buckets_el*)buckets)[(hash & (unsigned)(self->capacity - 1))].key;  // src: GUESS (medium) (bucket entry for hash)
        if (node[1]) {
            Struct_1409f6380_prev* prev = 0;  // src: GUESS (medium) (node before the match)
            unsigned long long** link;  // src: GUESS (medium) (slot holding pointer to the match)
            for (;;) {
                link = (unsigned long long**)(node + 1);
                if (node[0] == *keyPtr)
                    break;
                prev = (Struct_1409f6380_prev*)node;
                node = *link;
                if (*link == (unsigned long long*)self->sentinel)
                    return 0;
            }
            Struct_1409f6380_successor* successor = (Struct_1409f6380_successor*)*link;  // src: GUESS (medium) (node following the match)
            erased = 1;
            unsigned long long* tail = (unsigned long long*)self->sentinel;  // src: GUESS (medium) (end sentinel)
            if (*link == tail) {
                // Match is the last node in the chain: relink the previous node to the sentinel.
                if (prev)
                    prev->next = (unsigned long long)tail;
                *link = 0;
            } else {
                *link = 0;
                if (successor) {
                    // Pull the successor's entry up into the matched bucket slot.
                    *(__m128i*)node = *(__m128i*)successor;
                } else {
                    // Failure path: no successor to move up; clear the slot and raise invalid-parameter.
                    node[0] = 0;
                    node[1] = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                successor->next = 0;
            }
            ++self->free;
        }
    }
    return erased;  // src: GUESS (low)
}
