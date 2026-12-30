// name: BSTHashMap::RemoveAndGet  // src: GUESS (confidence: medium) (hashes int key into buckets, copies node's shared control to out slot, unlinks node, returns found f)
// Hash-bucket find-and-unlink: copies the node's shared control into *a5, unlinks node; returns found flag.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140cd10d0_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd10d0_nextNode {
    unsigned char _pad_0[0x10];
    double next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd10d0_nextNode) == 0x18, "Struct_140cd10d0_nextNode layout");
}

namespace {
// Struct_140cd10d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd10d0_node {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* ctl;                        // 08  src: GUESS (low)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd10d0_node) == 0x18, "Struct_140cd10d0_node layout");
}

namespace {
// Struct_140cd10d0_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd10d0_prevNode {
    unsigned char _pad_0[0x10];
    char* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd10d0_prevNode) == 0x18, "Struct_140cd10d0_prevNode layout");
}

namespace {
// Struct_140cd10d0_newCtl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd10d0_newCtl {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd10d0_newCtl) == 0xC, "Struct_140cd10d0_newCtl layout");
}

namespace {
// Struct_140cd10d0_table: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTHashMap (confidence: medium), field names from there)
struct Struct_140cd10d0_table {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04
    int freeCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd10d0_table) == 0x18, "Struct_140cd10d0_table layout");
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
// Drops one reference on a shared control block; destroys the object when it hits zero.
__forceinline void ReleaseCtl(volatile long* ctl /* src: GUESS (medium) */) {
    if (ctl && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ctl)->_refCount, -1) == 1)
        ((NiRefObject*)ctl)->DeleteThis();
}
}

extern "C" unsigned char sub_140cd10d0(Struct_140cd10d0_table* table /* src: GUESS (medium) */,
                                       char* buckets /* src: GUESS (medium) */,
                                       unsigned hashIn /* src: GUESS (medium) */,
                                       int* key /* src: GUESS (medium) */,
                                       volatile long*** outCtl /* src: GUESS (medium) */) {
    unsigned char found = 0;  // src: GUESS (medium)
    try {
        if (!buckets) return found;
        uint64_t hashValue = (uint64_t)(unsigned)(table->capacity - 1);  // src: GUESS (medium)
        hashValue &= (uint64_t)hashIn;
        Struct_140cd10d0_node* node = &((Struct_140cd10d0_node*)buckets)[hashValue];  // src: GUESS (medium)
        if (!node->next) return found;
        Struct_140cd10d0_prevNode* prevNode = 0;  // src: GUESS (medium)
        // Walk the chain; the table's sentinel at +0x10 marks the end of the list.
        while (node->key != *key) {
            prevNode = (Struct_140cd10d0_prevNode*)node;
            node = (Struct_140cd10d0_node*)node->next;
            if ((char*)node == (char*)table->sentinel) return found;
        }
        volatile long** outSlot = *outCtl;  // src: GUESS (medium)
        volatile long* oldCtl = *outSlot;  // src: GUESS (medium)
        volatile Struct_140cd10d0_newCtl* newCtl = (Struct_140cd10d0_newCtl*)node->ctl;  // src: GUESS (medium)
        if (oldCtl != &newCtl->unk00) {
            if (newCtl) _InterlockedIncrement((volatile long*)&newCtl->refCount);
            *outSlot = &newCtl->unk00;
            ReleaseCtl(oldCtl);
        }
        found = 1;
        Struct_140cd10d0_nextNode* nextNode = (Struct_140cd10d0_nextNode*)node->next;  // src: GUESS (medium)
        char* sentinel = (char*)table->sentinel;  // src: GUESS (medium)
        if ((char*)nextNode == sentinel) {
            // Last node in the chain: just splice it out of the predecessor.
            if (prevNode) prevNode->sentinel = sentinel;
            node->next = 0;
            volatile long* ctl = (volatile long*)node->ctl;  // src: GUESS (medium)
            ReleaseCtl(ctl);
        } else {
            // Pull the next node's contents into this slot so the bucket head stays in place.
            node->next = 0;
            volatile long* ctl = (volatile long*)node->ctl;  // src: GUESS (medium)
            ReleaseCtl(ctl);
            if (nextNode) {
                _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)nextNode));
                *(double*)&node->next = nextNode->next;
            } else {
                *(char**)node = 0;
                node->ctl = 0;
                node->next = 0;
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            *(char**)&nextNode->next = 0;
        }
        ++table->freeCount;
        return found;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
