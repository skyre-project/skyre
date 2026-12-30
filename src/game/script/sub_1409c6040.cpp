// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes a 32-bit key, unlinks it from a bucket chain, returns 1 if found)
// Hash-table erase by 32-bit key (bucket chain unlink, count--); returns 1 if removed.
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1409c6040_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6040_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long entry;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c6040_node) == 0x18, "Struct_1409c6040_node layout");
}

namespace {
// Struct_1409c6040_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6040_prevNode {
    unsigned char _pad_0[0x10];
    char* sentinel;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c6040_prevNode) == 0x18, "Struct_1409c6040_prevNode layout");
}

namespace {
// Struct_1409c6040_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c6040_nextNode {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c6040_nextNode) == 0x18, "Struct_1409c6040_nextNode layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" unsigned char sub_1409c6040(clib::BSTScatterTable* self, unsigned int* keyPtr /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *keyPtr);
    unsigned char result = 0;  // src: GUESS (medium)
    // self+0x28 = bucket array, self+0xc = bucket count, self+0x18 = sentinel end node
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucketIdx = (unsigned long long)hash & (unsigned)(self->capacity - 1);  // src: GUESS (medium)
        Struct_1409c6040_node* node = (Struct_1409c6040_node*)(buckets + bucketIdx * 0x18);  // src: GUESS (medium)
        if ((char*)node->next != 0) {
            unsigned int key = *keyPtr;  // src: GUESS (medium)
            Struct_1409c6040_prevNode* prevNode = 0;  // src: GUESS (medium)
            char** link;  // src: GUESS (medium)
            for (;;) {
                link = (char**)&node->next;
                if (node->key == key)
                    break;
                prevNode = (Struct_1409c6040_prevNode*)node;
                node = (Struct_1409c6040_node*)*link;
                if ((char*)node == (char*)self->sentinel)
                    return 0;
            }
            Struct_1409c6040_nextNode* nextNode = (Struct_1409c6040_nextNode*)*link;  // src: GUESS (medium)
            result = 1;
            if ((char*)nextNode == (char*)self->sentinel) {
                if (prevNode)
                    prevNode->sentinel = (char*)self->sentinel;
                *link = 0;
            } else {
                *link = 0;
                if (nextNode) {
                    // move the next chain entry into the vacated slot
                    _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((const __m128i*)nextNode));
                    node->next = (unsigned long long)nextNode->next;
                } else {
                    // no successor: clear the slot and raise the CRT invalid-parameter path
                    *(unsigned long long*)node = 0;
                    node->entry = 0;
                    node->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nextNode->next = 0;
            }
            ++*(int*)&self->free;
        }
    }
    return result;
}
