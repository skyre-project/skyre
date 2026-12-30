// name: HashMap::Erase  // src: GUESS (confidence: medium) (hashes key, unlinks matching node from bucket chain, decrements count)
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1403a42d0_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a42d0_nextNode {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a42d0_nextNode) == 0x18, "Struct_1403a42d0_nextNode layout");
}

namespace {
// Struct_1403a42d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a42d0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a42d0_node) == 0x18, "Struct_1403a42d0_node layout");
}

namespace {
// Struct_1403a42d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a42d0_self {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned int freeCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1403a42d0_self) == 0x30, "Struct_1403a42d0_self layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" unsigned char sub_1403a42d0(Struct_1403a42d0_self* map /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (high) (filled by sub_140ce25f0, the CRC32 hash of the key)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    Struct_1403a42d0_self* self = map;
    char* buckets = (char*)self->buckets;  // src: GUESS (medium) (bucket array base)
    unsigned char removed = 0;  // src: GUESS (high) (1 when an entry was erased)
    if (buckets) {
        unsigned long long bucketIndex = (unsigned long long)(self->capacity - 1) & hash;  // src: GUESS (medium) (mask = bucket count - 1)
        Struct_1403a42d0_node* node = &((Struct_1403a42d0_node*)buckets)[bucketIndex];  // src: GUESS (medium) (first node of the bucket)
        if (node->next) {
            unsigned long long key = *keyPtr;  // src: GUESS (medium) (key being searched for)
            Struct_1403a42d0_node* prevNode = 0;  // src: GUESS (medium) (predecessor in chain)
            void** link;  // src: GUESS (medium) (pointer to the next-link of the current node)
            for (;;) {
                link = &node->next;
                if (node->key == key) break;
                prevNode = node;
                node = (Struct_1403a42d0_node*)*link;
                if ((char*)node == (char*)self->sentinel) return removed;
            }
            Struct_1403a42d0_nextNode* nextNode = (Struct_1403a42d0_nextNode*)*link;  // src: GUESS (medium) (successor of the matching node)
            char* tail = (char*)self->sentinel;  // src: GUESS (medium) (end/sentinel of the chain)
            removed = 1;
            if ((char*)nextNode == tail) {
                if (prevNode) prevNode->next = tail;
                *link = 0;
            } else {
                *link = 0;
                if (nextNode) {
                    // Move the successor node into the erased slot.
                    _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)nextNode));
                    *(unsigned long long*)&node->next = nextNode->next;
                } else {
                    node->key = 0;
                    node->mappedValue = 0;
                    node->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nextNode->next = 0;
            }
            ++self->freeCount;  // entry count
        }
    }
    return removed;  // src: GUESS (low)
}
