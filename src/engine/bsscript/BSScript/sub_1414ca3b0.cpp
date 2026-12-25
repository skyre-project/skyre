// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (hashes key via CRC32, walks bucket chain to sentinel, swaps refcounted value into *out)
#include "types/_nested.h"
#include <intrin.h>
// sub_1414ca3b0: hash-map find by key; on hit, swaps node value ref into *out (addref new, release old) and returns true.
#include <windows.h>
#include "skd_ints.h"

// sub_140ce25f0 = CRC32Calculator::SizeOf64 (hashes a 64-bit key into a 32-bit value)
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
// sub_1414cc9e0 = ReleaseRefCountedObject
extern "C" void ReleaseRefCountedObject_cc9e0(void* p);  // 1414cc9e0

namespace {
struct Node {
    unsigned long long key;  // src: GUESS (medium) (node key)
    volatile long* val;  // src: GUESS (medium) (refcounted value)
    Node* next;  // src: GUESS (medium) (next node in chain)
};
}

extern "C" bool sub_1414ca3b0(clib::BSTScatterTable* self /* src: GUESS (high) (map object) */, u64* key /* src: GUESS (high) (lookup key) */, volatile long** out /* src: GUESS (high) (output value ref) */) {
    unsigned hash;  // src: GUESS (high) (hash of *key via sub_140ce25f0)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) (bucket array base)
    unsigned char result = 0;  // src: GUESS (medium) (returned when no bucket is used)
    if (buckets) {
        unsigned bucketMask = self->capacity - 1;  // src: GUESS (medium) (power-of-two size minus one)
        u64 bucketIdx = hash & bucketMask;  // src: GUESS (medium) (bucket index)
        Node* node = (Node*)(buckets + (bucketIdx * 3) * 8);  // src: GUESS (medium) (first node in bucket)
        if (node->next) {
            // walk the chain until the key matches or we loop back to the sentinel
            while (node->key != *key) {
                node = node->next;
                if (node == (Node*)self->sentinel)
                    return 0;
            }
            volatile long* val = node->val;  // src: GUESS (medium) (value ref of matched node)
            volatile long* prev = *out;  // src: GUESS (medium) (ref currently held in *out)
            if (val != prev) {
                // addref the new value, store it, then release the old one
                if (val)
                    _InterlockedIncrement(val);
                *out = val;
                ReleaseRefCountedObject_cc9e0((void*)prev);
            }
            return 1;
        }
    }
    return result;
}
