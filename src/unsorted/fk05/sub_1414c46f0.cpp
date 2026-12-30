// name: BTree::InsertRecursive  // src: GUESS (confidence: medium) (binary search over 8-key nodes, recursive descent into child, node split via pool allocation)
// sub_1414c46f0: B-tree node key search, recursive insertion, and 8-key node split
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1414c46f0_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c46f0_a2_2 {
    unsigned char _pad_0[0x10];
    unsigned char upperKeys[0x38];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char upperChildren[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414c46f0_a2_2) == 0x50, "Struct_1414c46f0_a2_2 layout");
}

namespace {
// Struct_1414c46f0_newNode_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c46f0_newNode_2 {
    unsigned char _pad_0[0x28];
    unsigned char childNodes[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414c46f0_newNode_2) == 0x30, "Struct_1414c46f0_newNode_2 layout");
}

namespace {
// Struct_1414c46f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c46f0_a2 {
    unsigned char _pad_0[0x68];
    unsigned int count;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c46f0_a2) == 0x6C, "Struct_1414c46f0_a2 layout");
}

namespace {
// Struct_1414c46f0_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c46f0_newNode {
    unsigned char _pad_0[0x20];
    void* firstChild;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x40];
    unsigned int count;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1414c46f0_newNode) == 0x70, "Struct_1414c46f0_newNode layout");
}

// Opaque_1414c46f0_a6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c46f0_a6;

// Opaque_1414c46f0_childNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c46f0_childNode;

namespace {
// Struct_1414c46f0_a7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c46f0_a7 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414c46f0_a7) == 0x10, "Struct_1414c46f0_a7 layout");
}

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" long long sub_1414c9760(void* out, void* table, unsigned int index);
extern "C" void BSTBTree_CopyNodeEntries(void* dst, unsigned int dstIndex, void* src, unsigned int srcIndex, unsigned int count);  // 1414ca730
extern "C" void* Pool_Allocate(void* a1);  // 1414ca840
extern "C" void sub_1414cd730(void* base, unsigned int first, int last);

namespace {
struct SplitEntry {
    unsigned int key;
    void* child;
};
}

extern "C" bool sub_1414c46f0(
    char* a1,
    Struct_1414c46f0_a2* node /* src: GUESS (low) */,
    unsigned int* didSplit /* src: GUESS (low) */,
    SplitEntry* splitEntry /* src: GUESS (low) */,
    unsigned int* targetKey /* src: GUESS (low) */,
    Opaque_1414c46f0_a6* context /* src: GUESS (low) */,
    Struct_1414c46f0_a7* result /* src: GUESS (low) */,
    bool isUnique /* src: GUESS (low) */) {
    unsigned int count = node->count;
    unsigned int low = 0;
    unsigned int high = count;
    unsigned int* keys = (unsigned int*)node;

    if (count) {
        unsigned int target = *targetKey;
        do {
            unsigned int mid = (high + low) >> 1;
            unsigned int nextHigh = mid;
            if (target > keys[mid])
                nextHigh = high;
            high = nextHigh;
            if (target > keys[mid])
                low = mid + 1;
        } while (low < high);

        if (high < count && keys[high] == target) {
            result->unk08 = 0;
            return !isUnique;
        }
    }

    SplitEntry localEntry;
    localEntry.child = nullptr;

    Opaque_1414c46f0_childNode* childNode = (Opaque_1414c46f0_childNode*)*(char**)((char*)node + (size_t)high * 8 + 0x20);
    if (childNode) {
        bool res = sub_1414c46f0(a1, (Struct_1414c46f0_a2*)childNode, didSplit, &localEntry, targetKey, context, result, isUnique);
        if (*didSplit == 0)
            return res;
    } else {
        localEntry.key = *targetKey;
        *didSplit = 1;
    }

    if (count < 8) {
        sub_1414cd730(node, high, count);
        keys[high] = localEntry.key;
        *(void**)((char*)node + (size_t)(high + 1) * 8 + 0x20) = localEntry.child;
        node->count = count + 1;
        *didSplit = 0;
        return true;
    }

    Struct_1414c46f0_newNode* newNode = (Struct_1414c46f0_newNode*)Pool_Allocate(a1);
    if (high < 4) {
        sub_1414c9760(splitEntry, node, 3);
        sub_1414cd730(node, high, 3);
        keys[high] = localEntry.key;
        *(void**)((char*)node + (size_t)(high + 1) * 8 + 0x20) = localEntry.child;
        crt_memcpy_s_0c240(newNode, 0x10, ((Struct_1414c46f0_a2_2*)node)->upperKeys, 0x10);
        crt_memcpy_s_0c240(((Struct_1414c46f0_newNode_2*)newNode)->childNodes, 0x20, ((Struct_1414c46f0_a2_2*)node)->upperChildren, 0x20);
    } else {
        unsigned int relIdx = high - 4;
        unsigned int copyStart = 0;
        if (relIdx == 0) {
            splitEntry->key = localEntry.key;
            splitEntry->child = localEntry.child;
            BSTBTree_CopyNodeEntries(newNode, copyStart, node, copyStart + 4, 4 - copyStart);
        } else {
            sub_1414c9760(splitEntry, node, 4);
            unsigned int preCount = relIdx - 1;
            BSTBTree_CopyNodeEntries(newNode, 0, node, 5, preCount);
            ((unsigned int*)newNode)[(size_t)preCount] = localEntry.key;
            copyStart = relIdx;
            *(void**)((char*)newNode + (size_t)relIdx * 8 + 0x20) = localEntry.child;
            if (relIdx < 4) {
                BSTBTree_CopyNodeEntries(newNode, copyStart, node, copyStart + 4, 4 - copyStart);
            }
        }
    }

    node->count = 4;
    newNode->count = 4;
    newNode->firstChild = splitEntry->child;
    splitEntry->child = newNode;
    return true;
}
