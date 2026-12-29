// name: BTreeNode_InsertRecursive  // src: GUESS (confidence: medium) (binary-searches keys, recurses into children, splits full six-key nodes into three-key halves)
// sub_14148fcf0: B-tree node recursive insert and split
#include "types/Struct_141490200.h"
#include "types/BSScriptPoolEntry.h"
#include <stddef.h>
#include <stdint.h>
struct BSScriptPoolEntry;

// Opaque_14148fcf0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14148fcf0_unusedArg;

namespace {
// Struct_14148fcf0_dupState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148fcf0_dupState {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14148fcf0_dupState) == 0x10, "Struct_14148fcf0_dupState layout");
}

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" unsigned long long sub_141490190(void* dst, void* a2, unsigned int index);
extern "C" void sub_141490290(void* dst, unsigned int dstIndex, const void* src, unsigned int srcIndex, unsigned int count);
extern "C" BSScriptPoolEntry* sub_141490310(void* pool);
extern "C" void sub_141490360(void* base, unsigned int start, int end);

namespace {
struct BTreeNode {
    uint64_t keys[6];
    BTreeNode* children[7];
    uint32_t count;
};

struct SplitItem {
    uint64_t key;
    BTreeNode* child;
};
}  // namespace

extern "C" bool sub_14148fcf0(
    Struct_141490200* pool /* src: GUESS (medium) */,
    BTreeNode* node /* src: GUESS (high) */,
    uint32_t* grew /* src: GUESS (medium) */,
    SplitItem* splitOut /* src: GUESS (medium) */,
    const uint64_t* keyPtr /* src: GUESS (high) */,
    Opaque_14148fcf0_unusedArg* unusedArg /* src: GUESS (low) */,
    Struct_14148fcf0_dupState* dupState /* src: GUESS (low) */,
    bool reportDuplicate /* src: GUESS (low) */) {
    uint32_t count = node->count;
    uint32_t low = 0;  // src: GUESS (high) (binary search lower bound)
    uint32_t high = count;  // src: GUESS (high) (binary search upper bound)

    if (count != 0) {
        uint64_t key = *keyPtr;  // src: GUESS (high) (search key)
        do {
            uint32_t mid = (high + low) >> 1;  // src: GUESS (high) (midpoint)
            uint32_t next_high = mid;  // src: GUESS (medium) (candidate new upper bound)
            if (key > node->keys[mid]) {
                next_high = high;
            }
            high = next_high;
            if (key > node->keys[mid]) {
                low = mid + 1;
            }
        } while (low < high);

        if (high < count && node->keys[high] == key) {
            dupState->unk08 = 0;
            if (reportDuplicate) {
                return false;
            }
            return true;
        }
    }

    SplitItem item;  // src: GUESS (medium) (key and child carried up from a split)
    item.child = nullptr;
    BTreeNode* child = node->children[high];
    if (child != nullptr) {
        bool res = sub_14148fcf0(pool, child, grew, &item, keyPtr, unusedArg, dupState, reportDuplicate);  // src: GUESS (low) (recursive result)
        if (*grew == 0) {
            return res;
        }
    } else {
        item.key = *keyPtr;
        *grew = 1;
    }

    if (count < 6) {
        sub_141490360(node, high, count);
        node->keys[high] = item.key;
        node->children[high + 1] = item.child;
        node->count = count + 1;
        *grew = 0;
        return true;
    }

    BTreeNode* newNode = (BTreeNode*)sub_141490310(pool);  // src: GUESS (medium) (right-hand node from pool)
    if (high < 3) {
        sub_141490190(splitOut, node, 2);
        sub_141490360(node, high, 2);
        node->keys[high] = item.key;
        node->children[high + 1] = item.child;
        crt_memcpy_s_0c240(newNode->keys, 0x18, &node->keys[3], 0x18);
        crt_memcpy_s_0c240(&newNode->children[1], 0x18, &node->children[4], 0x18);
    } else {
        uint32_t rel = high - 3;  // src: GUESS (medium) (insert slot relative to right half)
        uint32_t copyIdx = 0;  // src: GUESS (low) (index into right half for bulk copy)
        if (rel == 0) {
            splitOut->key = item.key;
            splitOut->child = item.child;
        } else {
            sub_141490190(splitOut, node, 3);
            uint32_t prev = rel - 1;  // src: GUESS (low) (slot before insert point)
            if (prev != 0) {
                size_t bytes = (size_t)prev << 3;  // src: GUESS (medium) (byte count for 8-byte entries)
                crt_memcpy_s_0c240(newNode->keys, bytes, &node->keys[4], bytes);
                crt_memcpy_s_0c240(&newNode->children[1], bytes, &node->children[5], bytes);
            }
            copyIdx = rel;
            newNode->keys[prev] = item.key;
            newNode->children[rel] = item.child;
            if (rel >= 3) {
                node->count = 3;
                newNode->count = 3;
                newNode->children[0] = splitOut->child;
                splitOut->child = newNode;
                return true;
            }
        }
        sub_141490290(newNode, copyIdx, node, copyIdx + 3, 3 - copyIdx);
    }

    node->count = 3;
    newNode->count = 3;
    newNode->children[0] = splitOut->child;
    splitOut->child = newNode;
    return true;
}
