// name: BTreeNode_InsertRecursive  // src: GUESS (confidence: medium) (binary search on keys, recursive child insert, node split when count reaches 4)
// sub_14061a8f0: B-tree node key insertion and node split helper
#include "types/Struct_14061b380.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_14061a8f0_node_h: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14061a8f0_node_h {
    unsigned char _pad_0[0x8];
    unsigned char mappedValues[0x38];          // 08  src: GUESS (medium)
    unsigned char children[0x8];           // 40  src: GUESS (medium)
};
}

namespace {
// Struct_14061a8f0_newNode_h: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14061a8f0_newNode_h {
    unsigned char _pad_0[0x8];
    unsigned char mappedValues[0x38];          // 08  src: GUESS (medium)
    unsigned char children[0x8];           // 40  src: GUESS (medium)
};
}

namespace {
// Struct_14061a8f0_node_el_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14061a8f0_node_el_b {
    int mappedValue;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_14061a8f0_newNode_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14061a8f0_newNode_el {
    int mappedValue;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_14061a8f0_node_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061a8f0_node_el {
    long long key;                    // 00  src: GUESS (medium)
    int mappedValue;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14061a8f0_node_el) == 0x10, "Struct_14061a8f0_node_el layout");
}

namespace {
// Struct_14061a8f0_newNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061a8f0_newNode {
    unsigned char _pad_0[0x48];
    unsigned char upperChildren[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14061a8f0_newNode) == 0x50, "Struct_14061a8f0_newNode layout");
}

namespace {
// Struct_14061a8f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061a8f0_node {
    unsigned char _pad_0[0x20];
    unsigned char upperEntries[0x38];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char upperChildren[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int count;                 // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_14061a8f0_node) == 0x6C, "Struct_14061a8f0_node layout");
}

// Opaque_14061a8f0_childNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14061a8f0_childNode;

namespace {
// Struct_14061a8f0_allocator: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061a8f0_allocator {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14061a8f0_allocator) == 0x20, "Struct_14061a8f0_allocator layout");
}

namespace {
// Struct_14061a8f0_resultSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061a8f0_resultSlot {
    unsigned char _pad_0[0x8];
    unsigned int wasInserted;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14061a8f0_resultSlot) == 0x10, "Struct_14061a8f0_resultSlot layout");
}

extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" unsigned long long sub_14061b270(unsigned long long* dst, unsigned long long* a2, unsigned int index);
extern "C" void BSTBTreePolicy_CopyEntries(__int64 dstBase, unsigned int dstIndex, __int64 srcBase, unsigned int srcIndex, unsigned int count);  // 14061b2e0
extern "C" char* BSTBTreePolicy_NewNode_1b380(char* self);  // 14061b380
extern "C" void sub_14061b730(char* base, unsigned int first, unsigned int last);

namespace {
struct SplitEntry {
    __int64 key;
    int val;
    __int64 child;
};
}  // namespace

extern "C" bool sub_14061a8f0(
    Struct_14061a8f0_allocator* allocator /* src: GUESS (low) (passed to new-node allocator) */,
    Struct_14061a8f0_node* node /* src: GUESS (medium) (node keys/children accessed here) */,
    unsigned int* splitPending /* src: GUESS (medium) (set to 1 when a promoted entry must go up) */,
    SplitEntry* promoted /* src: GUESS (medium) (out entry for the split median) */,
    s64* key /* src: GUESS (medium) (key being inserted) */,
    int* value /* src: GUESS (medium) (value being inserted) */,
    Struct_14061a8f0_resultSlot* resultSlot /* src: GUESS (low) (flag written on duplicate key) */,
    bool insertOnly /* src: GUESS (low) (duplicate key rejects insert) */) {
    unsigned int count = node->count;  // src: GUESS (medium) (key count)
    unsigned int low = 0;  // src: GUESS (high) (binary search lower bound)
    unsigned int high = count;  // src: GUESS (high) (binary search upper bound)

    if (count != 0) {
        __int64 target = *key;  // src: GUESS (medium) (search key)
        do {
            unsigned int mid = (high + low) >> 1;  // src: GUESS (high) (binary search midpoint)
            __int64 midKey = ((Struct_14061a8f0_node_el*)node)[(size_t)mid].key;  // src: GUESS (high) (key at mid)
            unsigned int nextHigh = mid;  // src: GUESS (high) (new upper bound)
            if (target > midKey) {
                nextHigh = high;
            }
            high = nextHigh;
            if (target > midKey) {
                low = mid + 1;
            }
        } while (low < high);

        if (high < count && ((Struct_14061a8f0_node_el*)node)[(size_t)high].key == target) {
            // duplicate key: flag the result, then either reject or overwrite the value
            resultSlot->wasInserted = 0;
            if (insertOnly) {
                return false;
            }
            ((Struct_14061a8f0_node_el*)node)[(size_t)high].mappedValue = *value;
            return true;
        }
    }

    SplitEntry localEntry;  // src: GUESS (medium) (entry carried up or inserted)
    localEntry.key = 0;
    localEntry.val = 0;
    localEntry.child = 0;

    Opaque_14061a8f0_childNode* childNode = (Opaque_14061a8f0_childNode*)((char**)((Struct_14061a8f0_node_h*)node)->children)[(size_t)high];  // src: GUESS (medium) (child pointer slot)
    if (childNode != nullptr) {
        bool childResult = sub_14061a8f0(allocator, (Struct_14061a8f0_node*)childNode, splitPending, &localEntry, key, value, resultSlot, insertOnly);  // src: GUESS (medium) (recursive insert result)
        if (*splitPending == 0) {
            return childResult;  // src: GUESS (low)
        }
    } else {
        // leaf: the key/value becomes the entry to insert here
        localEntry.key = *key;
        localEntry.val = *value;
        *splitPending = 1;
    }

    if (count < 4) {
        // node has room: shift and insert in place
        sub_14061b730((char*)node, high, count);
        size_t idx = (size_t)high * 2;  // src: GUESS (medium) (slot index)
        ((__int64*)node)[idx] = localEntry.key;
        ((Struct_14061a8f0_node_el_b*)((Struct_14061a8f0_node_h*)node)->mappedValues)[idx].mappedValue = localEntry.val;
        ((__int64*)((Struct_14061a8f0_node_h*)node)->children)[(size_t)(high + 1)] = localEntry.child;
        node->count = count + 1;
        *splitPending = 0;
        return true;
    }

    Struct_14061b380* newNode = (Struct_14061b380*)BSTBTreePolicy_NewNode_1b380((char*)allocator);  // src: GUESS (medium) (new sibling node) [retyped newNode -> Struct_14061b380: GUESS (confidence: low), read off the code]
    if (high < 2) {
        sub_14061b270((unsigned long long*)promoted, (unsigned long long*)node, 1);
        sub_14061b730((char*)node, high, 1);
        size_t idx = (size_t)high * 2;  // src: GUESS (medium) (slot index)
        ((__int64*)node)[idx] = localEntry.key;
        ((Struct_14061a8f0_node_el_b*)((Struct_14061a8f0_node_h*)node)->mappedValues)[idx].mappedValue = localEntry.val;
        ((__int64*)((Struct_14061a8f0_node_h*)node)->children)[(size_t)(high + 1)] = localEntry.child;
        crt_memcpy_s_0c240(newNode, 0x20, &node->upperEntries, 0x20);
        crt_memcpy_s_0c240(((Struct_14061a8f0_newNode*)newNode)->upperChildren, 0x10, &node->upperChildren, 0x10);
    } else {
        unsigned int rem = high - 2;  // src: GUESS (medium) (position relative to split)
        unsigned int copyOffset = 0;  // src: GUESS (medium) (copy start offset)
        if (rem == 0) {
            promoted->key = localEntry.key;
            promoted->val = localEntry.val;
            promoted->child = localEntry.child;
            BSTBTreePolicy_CopyEntries((__int64)newNode, copyOffset, (__int64)node, copyOffset + 2, 2 - copyOffset);
        } else {
            sub_14061b270((unsigned long long*)promoted, (unsigned long long*)node, 2);
            unsigned int prev = rem - 1;  // src: GUESS (low) (index before insertion point)
            BSTBTreePolicy_CopyEntries((__int64)newNode, 0, (__int64)node, 3, prev);
            copyOffset = rem;
            size_t idx = (size_t)prev * 2;  // src: GUESS (medium) (slot index)
            ((__int64*)newNode)[idx] = localEntry.key;
            ((Struct_14061a8f0_newNode_el*)((Struct_14061a8f0_newNode_h*)newNode)->mappedValues)[idx].mappedValue = localEntry.val;
            ((__int64*)((Struct_14061a8f0_newNode_h*)newNode)->children)[(size_t)rem] = localEntry.child;
            if (rem < 2) {
                BSTBTreePolicy_CopyEntries((__int64)newNode, copyOffset, (__int64)node, copyOffset + 2, 2 - copyOffset);
            }
        }
    }

    node->count = 2;
    newNode->unk68 = 2;
    newNode->unk40 = promoted->child;
    promoted->child = (__int64)newNode;
    return true;
}
