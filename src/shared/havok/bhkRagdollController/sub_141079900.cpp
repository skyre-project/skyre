// name: BSTHashMap::Pop  // src: GUESS (confidence: low) (hash-bucket find, unlinks node, copies shared_ptr control block to out param, decrements count; fold)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiRefObject.h"

namespace {
// Struct_141079900_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141079900_key {
    void* key;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141079900_key) == 0x8, "Struct_141079900_key layout");
}

namespace {
// Struct_141079900_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141079900_table {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141079900_table) == 0x18, "Struct_141079900_table layout");
}

extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

namespace {
struct Node {
    void* key;
    volatile long* ctrl;
    Node* next;
};
}

// Hash-bucket find-and-erase: unlinks the matching node, moves its value into the out shared_ptr, decrements count.
extern "C" __int64 sub_141079900(Struct_141079900_table* table /* src: GUESS (medium) */, Node* buckets /* src: GUESS (medium) */, int hash /* src: GUESS (medium) */, Struct_141079900_key* key /* src: GUESS (medium) */, volatile long*** outPtr /* src: GUESS (medium) */) {
    unsigned char found = 0;  // src: GUESS (high)
    if (buckets) {
        // bucket count is a power of two, so (count - 1) is a index mask
        Node* node = buckets + (hash & (unsigned)(table->capacity - 1));  // src: GUESS (medium)
        if (node->next) {
            Node* prev = nullptr;  // src: GUESS (medium)
            while (node->key != key->key) {
                prev = node;
                node = node->next;
                if (node == (Node*)table->sentinel)
                    return found;  // src: GUESS (low)
            }
            volatile long** outSlot = *outPtr;  // src: GUESS (medium)
            NiRefObject* oldCtrl = (NiRefObject*)*outSlot;  // src: GUESS (medium)
            volatile long* newCtrl = node->ctrl;  // src: GUESS (medium)
            if ((volatile long*)oldCtrl != newCtrl) {
                if (newCtrl)
                    _InterlockedIncrement(newCtrl + 2);
                *outSlot = newCtrl;
                if (oldCtrl && _InterlockedExchangeAdd((volatile long*)&oldCtrl->_refCount, -1) == 1)
                    oldCtrl->DeleteThis();
            }
            found = 1;
            Node* nextNode = node->next;  // src: GUESS (medium)
            Node* sentinel = (Node*)table->sentinel;  // src: GUESS (medium)
            if (nextNode == sentinel) {
                if (prev)
                    prev->next = sentinel;
                node->next = nullptr;
                NiRefObject* ctrl = (NiRefObject*)node->ctrl;  // src: GUESS (medium)
                if (ctrl && _InterlockedExchangeAdd((volatile long*)&ctrl->_refCount, -1) == 1)
                    ctrl->DeleteThis();
            } else {
                node->next = nullptr;
                NiRefObject* oldNodeCtrl = (NiRefObject*)node->ctrl;  // src: GUESS (medium)
                if (oldNodeCtrl && _InterlockedExchangeAdd((volatile long*)&oldNodeCtrl->_refCount, -1) == 1)
                    oldNodeCtrl->DeleteThis();
                if (nextNode) {
                    node->key = nextNode->key;
                    node->ctrl = nextNode->ctrl;
                    node->next = nextNode->next;
                } else {
                    node->key = nullptr;
                    node->ctrl = nullptr;
                    node->next = nullptr;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nextNode->next = nullptr;
            }
            ++table->freeCount;
        }
    }
    return found;  // src: GUESS (low)
}
