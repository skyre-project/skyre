// name: BSTScatterTable::InsertOrUpdate  // src: GUESS (confidence: medium) (vtable hash slot, chain walk with key compare, updates value on match, else allocates and pushes nod)
// Hash-table find-or-insert: vtbl hash (+8), chain walk (+0x10 compare), alloc node (+0x28), init (+0x18), push front.
#include "types/Struct_140fec380.h"

namespace {
// Struct_140fed4c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fed4c0_self {
    unsigned char _pad_0[0x10];
    char* buckets;                        // 10  src: GUESS (medium)
    unsigned int count;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140fed4c0_self) == 0x20, "Struct_140fed4c0_self layout");
}

namespace {
// Struct_140fed4c0_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fed4c0_newNode {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fed4c0_newNode) == 0x8, "Struct_140fed4c0_newNode layout");
}

namespace {
struct Struct_140fed4c0_node;
}

namespace {
// Struct_140fed4c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fed4c0_node {
    Struct_140fed4c0_node* next;       // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
    unsigned int mappedValue;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fed4c0_node) == 0x18, "Struct_140fed4c0_node layout");
}
extern "C" __int64 sub_140fed4c0(Struct_140fed4c0_self* self /* table object, accessed through its vtable  // src: GUESS (medium) */, Struct_140fec380* key /* src: GUESS (low) */, unsigned int value /* src: GUESS (low) */) {
    unsigned int hashIdx = (*(unsigned int (**)(void*))(*(char**)self + 8))(self);  // src: GUESS (medium)
    unsigned long long bucketOff = (unsigned long long)hashIdx * 8ULL;  // byte offset of the bucket slot  // src: GUESS (medium)
    Struct_140fed4c0_node* node = (Struct_140fed4c0_node*)*(char**)(self->buckets + bucketOff);  // head of the bucket chain  // src: GUESS (medium)
    __int64 result;  // src: GUESS (medium)
    while (node) {
        result = (*(__int64 (**)(void*, void*, void*))(*(char**)self + 0x10))(self, key, node->key);
        if ((unsigned char)result) {
            node->mappedValue = value;  // existing entry found: update its value
            return result;
        }
        node = node->next;
    }
    Struct_140fed4c0_newNode* newNode = (Struct_140fed4c0_newNode*)(*(char* (**)(void*))(*(char**)self + 0x28))(self);  // src: GUESS (medium)
    result = (*(__int64 (**)(void*, void*, void*, unsigned int))(*(char**)self + 0x18))(self, newNode, key, value);  // src: GUESS (medium)
    newNode->next = *(void**)(self->buckets + bucketOff);  // link new node at the front of the chain
    *(void**)(self->buckets + bucketOff) = newNode;
    ++self->count;  // bump element count
    return result;
}
