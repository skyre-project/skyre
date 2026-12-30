// name: BSTScatterTable::Remove  // src: GUESS (confidence: medium) (hashes int key, walks bucket chain, unlinks node, releases refcounted value, decrements count)
// sub_1402a3140: hash-table find-and-erase keyed by int; releases node's refcounted object; returns found.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1402a3140_unk08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402a3140_unk08 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1402a3140_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a3140_node {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* reference;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a3140_node) == 0x18, "Struct_1402a3140_node layout");
}

namespace {
// Struct_1402a3140_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a3140_prev {
    unsigned char _pad_0[0x10];
    char* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402a3140_prev) == 0x18, "Struct_1402a3140_prev layout");
}

namespace {
// Struct_1402a3140_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a3140_nextNode {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a3140_nextNode) == 0x18, "Struct_1402a3140_nextNode layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" bool sub_1402a3140(clib::BSTScatterTable* table /* src: GUESS (medium) */, int* keyPtr /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, (unsigned)*keyPtr);
    char* buckets = (char*)table->entries;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)
    if (!buckets)
        return false;
    unsigned long long bucketIndex = hash & (table->capacity - 1);  // src: GUESS (medium)
    Struct_1402a3140_node* node = &((Struct_1402a3140_node*)buckets)[bucketIndex];  // src: GUESS (medium)
    if (node->next) {
        Struct_1402a3140_prev* prev = 0;  // src: GUESS (medium)
        char** nextSlot;  // src: GUESS (medium)
        int key = *keyPtr;  // src: GUESS (medium)
        for (;;) {
            nextSlot = (char**)&node->next;
            if (node->key == key)
                break;
            prev = (Struct_1402a3140_prev*)node;
            node = (Struct_1402a3140_node*)*nextSlot;
            // reached the end sentinel without a match
            if (*nextSlot == (char*)table->sentinel)
                return false;
        }
        Struct_1402a3140_nextNode* nextNode = (Struct_1402a3140_nextNode*)*nextSlot;  // src: GUESS (medium)
        found = true;
        char* sentinel = (char*)table->sentinel;  // src: GUESS (medium)
        if (*nextSlot == sentinel) {
            // matched node is the last in its chain: unlink it from prev
            if (prev)
                prev->sentinel = sentinel;
            char* obj = node->reference;  // src: GUESS (low)
            *nextSlot = 0;
            if (obj) {
                // release the refcounted value; destroy when it hits zero
                if (!_InterlockedDecrement((volatile long*)&((Struct_1402a3140_unk08*)obj)->refCount[0]))
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
        } else {
            // matched node has a successor: move the successor into this slot
            char* obj = node->reference;  // src: GUESS (low)
            *nextSlot = 0;
            if (obj && !_InterlockedDecrement((volatile long*)&((Struct_1402a3140_unk08*)obj)->refCount[0]))
                ((PolymorphicObject*)obj)->DeletingDtor(1);
            if (nextNode) {
                *(__m128i*)node = *(__m128i*)nextNode;
                node->next = nextNode->next;
            } else {
                // no successor node to copy from: clear the slot and raise invalid-parameter
                *(long long*)node = 0;
                node->reference = 0;
                node->next = 0;
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            nextNode->next = 0;
        }
        ++table->free;
    }
    return found;  // src: GUESS (low)
}
