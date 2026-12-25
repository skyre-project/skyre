// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes int key, unlinks node from bucket chain, releases refcounted value, bumps removal counter)
// sub_1402951b0 -- hash-table erase(key): hash via sub_140ce2570, find the key in its bucket chain (24-byte nodes {key, value ptr,
// next}, chain end = sentinel at +0x18), unlink it (moving the following node into place), release its refcounted value
// (deleting dtor at vtbl[0]) and bump the removal counter at +0x10.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570
#include <stdlib.h>
#include <errno.h>
namespace {
struct N {
    int key;
    int pad;
    long long* val;
    N* next;
};
// Drops one reference; runs the deleting dtor when the count reaches zero.
static __forceinline void RelVal(long long* refObj /* src: GUESS (medium) */) {
    if (refObj != 0) {
        if (_InterlockedExchangeAdd((volatile long*)(refObj + 1), -1) == 1) ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
}
}
extern "C" bool sub_1402951b0(clib::BSTScatterTable* self, int* key) {
    unsigned hash;  // src: GUESS (high) (output of sub_140ce2570 hash call)
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium) (return value)
    if (buckets == 0) return false;
    unsigned long long bucketIdx = (self->capacity - 1u) & hash;  // src: GUESS (medium)
    if (((Struct_Holder_cap_el*)buckets)[bucketIdx].unk10 != 0) {
        N* prevNode = 0;  // src: GUESS (medium)
        N* node = (N*)&((Struct_Holder_cap_el*)buckets)[bucketIdx];  // src: GUESS (medium)
        N** nextLink;  // src: GUESS (medium) (address of node->next)
        while (nextLink = &node->next, node->key != *key) {
            prevNode = node;
            node = *nextLink;
            if (node == (N*)self->sentinel) return false;
        }
        N* nextNode = *nextLink;  // src: GUESS (medium)
        found = true;
        if (nextNode == (N*)self->sentinel) {
            if (prevNode != 0) prevNode->next = (N*)self->sentinel;
            long long* value = node->val;  // src: GUESS (medium)
            *nextLink = 0;
            RelVal(value);
        } else {
            long long* value = node->val;  // src: GUESS (medium)
            *nextLink = 0;
            RelVal(value);
            if (nextNode == 0) {
                node->key = 0;
                node->pad = 0;
                node->val = 0;
                node->next = 0;
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            } else {
                *node = *nextNode;
            }
            nextNode->next = 0;
        }
        *(int*)&self->free += 1;  // removal counter
    }
    return found;  // src: GUESS (low)
}
