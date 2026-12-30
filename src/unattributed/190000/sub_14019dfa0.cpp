// name: BSTHashMap::Remove  // src: GUESS (confidence: medium) (hashes int key, unlinks matching chain node, releases stored refcounted value, returns removed flag)
// sub_14019dfa0 -- BSTHashMap<int, ref-counted>::erase(key): hash the key (sub_140ce2570), walk the bucket chain, unlink the
// matching 24-byte node (moving the next node into the bucket head when needed), release the stored reference and bump the
// free counter at +0x10. Returns whether a node was removed.
#include "types/_nested.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include <string.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_14019dfa0_nextNode: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14019dfa0_nextNode {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14019dfa0_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019dfa0_prevNode {
    unsigned char _pad_0[0x10];
    void* sentinel;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019dfa0_prevNode) == 0x18, "Struct_14019dfa0_prevNode layout");
}

namespace {
// Struct_14019dfa0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019dfa0_node {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* storedRef;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019dfa0_node) == 0x10, "Struct_14019dfa0_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570
namespace {
struct Ref {
    void** vt;
    int rc;
};
// Drops one reference; the last release calls the object's vtable slot 0 (destructor).
static __forceinline void Release(Ref* r) {
    if (r && _InterlockedExchangeAdd((volatile long*)&r->rc, -1) == 1) ((PolymorphicObject*)r)->DeletingDtor(1);
}
}
extern "C" bool sub_14019dfa0(clib::BSTScatterTable* self, int* key /* src: GUESS (medium) */) {
    unsigned hash[2];  // src: GUESS (medium) hash output of sub_140ce2570
    BSCRC32_CRC_4Bytes(hash, *key);
    char* buckets = (char*)self->entries;  // src: GUESS (medium) bucket array base
    bool removed = false;  // src: GUESS (medium) return value
    if (buckets == 0) return false;
    unsigned long long bucketIdx = self->capacity - 1U & hash[0];  // src: GUESS (medium) bucket index
    if (((Struct_Holder_cap_el*)buckets)[bucketIdx].unk10 != 0) {
        Struct_14019dfa0_prevNode* prevNode = 0;  // src: GUESS (medium) previous node in chain
        Struct_14019dfa0_node* node = (Struct_14019dfa0_node*)&((Struct_Holder_cap_el*)buckets)[bucketIdx];  // src: GUESS (medium) current node
        long long* nextLink;  // src: GUESS (medium) link slot to next node
        while (nextLink = (long long*)((int*)node + 4), node->key != *key) {
            prevNode = (Struct_14019dfa0_prevNode*)&node->key;
            node = (Struct_14019dfa0_node*)*nextLink;
            if ((int*)*nextLink == (int*)self->sentinel) return false;
        }
        long long* nextNode = (long long*)*nextLink;  // src: GUESS (medium) following node
        removed = true;
        if (nextNode == (long long*)self->sentinel) {
            if (prevNode != 0) prevNode->sentinel = self->sentinel;
            Ref* released = (Ref*)node->storedRef;  // src: GUESS (medium) stored reference
            *nextLink = 0;
            Release(released);
        } else {
            Ref* released = (Ref*)node->storedRef;  // src: GUESS (medium) stored reference
            *nextLink = 0;
            Release(released);
            memcpy_s(node, 24, nextNode, 24);
            ((Struct_14019dfa0_nextNode*)nextNode)->next = 0;
        }
        self->free = self->free + 1;
    }
    return removed;  // src: GUESS (low)
}
