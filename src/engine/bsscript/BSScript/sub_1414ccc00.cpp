// name: BSTScatterTable::Remove  // src: GUESS (confidence: medium) (hashes int key into bucket array, unlinks chain node, releases refcounted value via InterlockedExcha)
// Removes an entry by key from a scatter table and releases the held ref-counted object
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>
struct BSScript__Stack;

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

namespace {

struct Node {
    int key;
    int pad;
    volatile long* value;
    Node* next;
};

}  // namespace

extern "C" bool sub_1414ccc00(clib::BSTScatterTable* self /* src: GUESS (high) */, int* keyPtr /* src: GUESS (medium) */) {
    unsigned bucketHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&bucketHash, (unsigned int)*keyPtr);
    Node* buckets = (Node*)self->entries;  // src: GUESS (medium)
    bool removed = false;  // src: GUESS (medium)
    if (!buckets)
        return removed;  // src: GUESS (low)

    uint32_t bucketMask = self->capacity - 1;  // src: GUESS (medium)
    Node* bucket = &buckets[bucketHash & bucketMask];  // src: GUESS (medium)
    if (bucket->next != nullptr) {
        int key = *keyPtr;  // src: GUESS (medium)
        Node* prevNode = nullptr;  // src: GUESS (medium)
        while (true) {
            Node** nextSlot = &bucket->next;  // src: GUESS (medium)
            if (bucket->key == key) {
                Node* nextEntry = *nextSlot;  // src: GUESS (medium)
                removed = true;
                // End-of-chain sentinel stored at +0x18
                Node* endNode = (Node*)self->sentinel;  // src: GUESS (medium)
                if (nextEntry == endNode) {
                    if (prevNode)
                        prevNode->next = endNode;
                    volatile long* refObj = bucket->value;  // src: GUESS (medium)
                    *nextSlot = nullptr;
                    if (refObj) {
                        // Last reference: destroy and free the held object
                        if (_InterlockedExchangeAdd(refObj, -1) - 1 == 0) {
                            BSScript_Stack_Dtor((BSScript__Stack*)refObj);
                            operator_delete_sized((__int64)refObj);
                        }
                    }
                } else {
                    volatile long* refObj = bucket->value;  // src: GUESS (medium)
                    *nextSlot = nullptr;
                    if (refObj) {
                        // Last reference: destroy and free the held object
                        if (_InterlockedExchangeAdd(refObj, -1) - 1 == 0) {
                            BSScript_Stack_Dtor((BSScript__Stack*)refObj);
                            operator_delete_sized((__int64)refObj);
                        }
                    }
                    if (nextEntry) {
                        // Pull the next entry up into this bucket slot
                        *bucket = *nextEntry;
                    } else {
                        *(uint64_t*)&bucket->key = 0;
                        bucket->value = nullptr;
                        bucket->next = nullptr;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    nextEntry->next = nullptr;
                }
                ++self->free;
                break;
            }
            prevNode = bucket;
            bucket = *nextSlot;
            if (bucket == (Node*)self->sentinel)
                return removed;  // src: GUESS (low)
        }
    }
    return removed;  // src: GUESS (low)
}
