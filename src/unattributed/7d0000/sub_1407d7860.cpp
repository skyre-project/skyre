// name: HashTable::Rehash  // src: GUESS (confidence: medium) (doubles bucket count, reinserts nodes into inline storage at +0x18)
// Rehash/grow hash table (24-byte nodes: key, value, chain next) into inline storage at +0x18.
#include "types/Struct_1407cfae0.h"
#include <windows.h>
#include <stdint.h>

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: hash of key (CRC32Calculator::SizeOf64)
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

namespace {
struct Node {
    unsigned long long key;
    unsigned long long val;
    Node* next;
};
}

extern "C" long long sub_1407d7860(Struct_1407cfae0* self /* src: GUESS (medium) */) {
    unsigned int oldCapacity = self->capacity;  // src: GUESS (medium)
    Node* oldBuckets = (Node*)self->entries;  // src: GUESS (medium)
    unsigned int newCapacity = 2 * oldCapacity;  // src: GUESS (high)
    if (!oldCapacity)
        newCapacity = 0x100;
    self->capacity = newCapacity;
    Node* inlineBuckets = (Node*)&self->unk18;  // src: GUESS (high)
    self->freeCount = newCapacity;
    *(Node**)&self->entries = inlineBuckets;
    self->freeIndex = newCapacity;
    if (inlineBuckets && newCapacity) {
        // clear the chain-next field of every new bucket
        char* cursor = (char*)&inlineBuckets->next;  // src: GUESS (medium)
        do {
            *(unsigned long long*)cursor = 0;
            cursor += 0x18;
        } while (--newCapacity);
    }
    if (oldBuckets && oldCapacity) {
        do {
            --oldCapacity;
            if (oldBuckets->next) {
                unsigned int hash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, oldBuckets->key);
                Node* buckets = (Node*)self->entries;  // src: GUESS (medium)
                if (buckets) {
                    unsigned int mask = self->capacity - 1;  // src: GUESS (medium)
                    Node* slot = buckets + (hash & mask);  // src: GUESS (medium)
                    if (slot->next) {
                        // collision: pull a free node from the spare pool
                        unsigned int freeCount = self->freeCount;  // src: GUESS (low)
                        Node* spare = 0;  // src: GUESS (low)
                        if (freeCount) {
                            unsigned int cursorIdx = self->freeIndex;  // src: GUESS (low)
                            Node* candidate;  // src: GUESS (low)
                            do {
                                cursorIdx = mask & (cursorIdx - 1);
                                self->freeIndex = cursorIdx;
                                candidate = buckets + cursorIdx;
                                if (candidate->next)
                                    candidate = spare;
                                spare = candidate;
                            } while (!candidate);
                            self->freeCount = freeCount - 1;
                        }
                        unsigned int hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hash2, slot->key);
                        Node* home = buckets + (hash2 & (unsigned int)(self->capacity - 1));  // src: GUESS (medium)
                        if (slot == home) {
                            if (spare) {
                                *spare = *oldBuckets;
                                spare->next = slot->next;
                                slot->next = spare;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                Node* nullNode = 0;  // src: GUESS (low)
                                nullNode->next = slot->next;
                                slot->next = nullNode;
                            }
                        } else {
                            // walk the home chain to find the node that precedes slot
                            Node* walk;  // src: GUESS (medium)
                            for (walk = home->next; walk != slot; walk = walk->next)
                                home = walk;
                            if (spare) {
                                *spare = *slot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            home->next = spare;
                            *slot = *oldBuckets;
                            slot->next = (Node*)self->sentinel;
                        }
                    } else {
                        *slot = *oldBuckets;
                        slot->next = (Node*)self->sentinel;
                        --self->freeCount;
                    }
                }
            }
            oldBuckets++;
        } while (oldCapacity);
    }
    return newCapacity;  // src: GUESS (low)
}
