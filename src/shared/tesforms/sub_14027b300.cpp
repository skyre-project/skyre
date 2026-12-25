// name: BSTScatterTable::Remove  // src: GUESS (confidence: medium) (hashes 4-byte key, unlinks chained node, copies value to out, returns found flag)
// sub_14027b300: cloned from sub_1404c8110 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash-table find-and-remove keyed by *a2; copies value to *a3, returns found flag.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14027b300_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14027b300_next {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_14027b300_next) == 0x18, "Struct_14027b300_next layout");
}

namespace {
// Struct_14027b300_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14027b300_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_14027b300_node) == 0x18, "Struct_14027b300_node layout");
}

namespace {
// Struct_14027b300_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14027b300_prev {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14027b300_prev) == 0x18, "Struct_14027b300_prev layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" unsigned int sub_14027b300(clib::BSTScatterTable* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* outValue /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    // hash of the key (sub_140ce2570 is CRC32Calculator::Hash32)
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)table->entries;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    if (buckets) {
        unsigned long long bucketIndex = hash & (unsigned)(table->capacity - 1);  // src: GUESS (medium)
        Struct_14027b300_node* node = (Struct_14027b300_node*)(buckets + 0x18 * bucketIndex);  // src: GUESS (medium)
        if (node->unk10 != nullptr) {
            Struct_14027b300_prev* prev = 0;  // src: GUESS (medium)
            while (node->unk00 != *key) {
                prev = (Struct_14027b300_prev*)node;
                node = (Struct_14027b300_node*)node->unk10;
                if ((char*)node == (char*)table->sentinel)
                    return (bool)(found);
            }
            found = true;
            *outValue = node->unk08;
            Struct_14027b300_next* next = (Struct_14027b300_next*)node->unk10;  // src: GUESS (medium)
            char* end = (char*)table->sentinel;  // src: GUESS (medium)
            if ((char*)next == end) {
                if (prev)
                    prev->unk10 = end;
                node->unk10 = 0;
            } else {
                node->unk10 = 0;
                if (next) {
                    _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)next));
                    *(double*)&node->unk10 = next->unk10;
                } else {
                    // defensive path: chain link missing; clear slot and raise EINVAL (0x16)
                    *(unsigned long long*)node = 0;
                    node->unk08 = 0;
                    node->unk10 = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                *(char**)&next->unk10 = 0;
            }
            ++table->free;
        }
    }
    return (bool)(found);
}
