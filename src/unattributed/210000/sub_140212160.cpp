// name: BTreeNode::RotateIntoLeftSibling  // src: GUESS (confidence: medium) (moves parent separator and keys from node into left sibling when under 0x3e keys; mirror of sub_1402)
#include "skd_ints.h"

namespace {
// Struct_140212160_left: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140212160_left {
    unsigned char _pad_0[0x3FC];
    unsigned int keyCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140212160_left) == 0x400, "Struct_140212160_left layout");
}

namespace {
// Struct_140212160_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140212160_node {
    unsigned char _pad_0[0x1F0];
    long long firstChild;  // 1F0  src: GUESS (medium)
    unsigned char _pad_1F8[0x204];
    unsigned int splitCount;  // 3FC  src: GUESS (low)
};
static_assert(sizeof(Struct_140212160_node) == 0x400, "Struct_140212160_node layout");
}
// sub_140212160 -- B-tree inner-node rotation into the left sibling `a1` (mirror of sub_140212400): if it has room
// (< 0x3e keys), append the parent separator (a6[a7-1]) to it, move the lower keys/children of `a2` across, insert the
// pending key *a3 / child a4 at position a5 (in whichever node it lands) and promote the new separator into the parent.
// Returns 0 when the sibling is full.

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240
extern "C" void sub_140210b70(char* node, unsigned a, unsigned b, unsigned c);
extern "C" long long BTreeNode_CopyKeysAndChildren(char* dst, unsigned dstStart, char* src, unsigned srcStart, unsigned count);  // 140210be0

namespace {
// Struct_140212160_left_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140212160_left_a {
    unsigned char _pad_0[0x1F0];
    long long children[1];  // 1F0  src: GUESS (medium)
};
}

namespace {
// Struct_140212160_node_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140212160_node_a {
    unsigned char _pad_0[0x1F0];
    long long children[1];  // 1F0  src: GUESS (medium)
};
}

extern "C" char sub_140212160(Struct_140212160_left* left /* src: GUESS (medium) */, Struct_140212160_node* node /* src: GUESS (medium) */,
                              s64* key /* src: GUESS (medium) */, long long child /* src: GUESS (medium) */,
                              unsigned pos /* src: GUESS (medium) */, char* parent /* src: GUESS (medium) */,
                              unsigned parentIdx /* src: GUESS (medium) */) {
    long long childVal = child;  // src: GUESS (low)
    s64* keyPtr = key;  // src: GUESS (low)
    long long leftCount = left->keyCount;  // src: GUESS (medium)
    if ((unsigned)leftCount < 0x3e) {
        unsigned splitCount = (unsigned)(leftCount + 0x3e) >> 1;  // src: GUESS (low)
        long long keepCount = 0x3e - splitCount;  // src: GUESS (low)
        s64* parentSlot = (s64*)&((void**)parent)[(parentIdx - 1ll)];  // src: GUESS (medium)
        s64* leftSlot = &((long long*)left)[leftCount];  // src: GUESS (low)
        long long lastIdx = (unsigned)(keepCount - 1);  // src: GUESS (low)
        unsigned endPos;  // src: GUESS (low)
        unsigned moveLen;  // src: GUESS (low)
        unsigned leftCountPlus1;  // src: GUESS (low)
        long long startPos;  // src: GUESS (low)
        long long insertPos;  // src: GUESS (low)
        int newNodeCount;  // src: GUESS (low)
        if (leftSlot) {
            if (parentSlot) {
                *leftSlot = *parentSlot;
                goto l7;
            }
            *leftSlot = 0;
        }
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        key = keyPtr;
        child = childVal;
    l7:
        long long newLeftCount = (unsigned)(leftCount + 1);  // src: GUESS (low)
        leftCountPlus1 = leftCount + 1;
        ((Struct_140212160_left_a*)left)->children[newLeftCount] = node->firstChild;
        if ((unsigned)lastIdx >= pos) {
            if ((int)lastIdx == (int)pos) {
                *parentSlot = *key;
                node->firstChild = child;
                BTreeNode_CopyKeysAndChildren((char*)left, newLeftCount, (char*)node, 0, keepCount - 1);
                ++splitCount;
                startPos = 0;
                moveLen = 0x3e - (unsigned)lastIdx;
                endPos = keepCount - 1;
                newNodeCount = keepCount + leftCount;
            } else {
                crt_memcpy_s_0c240(parentSlot, 8, &((long long*)node)[lastIdx], 8);
                node->firstChild = ((Struct_140212160_node_a*)node)->children[keepCount];
                BTreeNode_CopyKeysAndChildren((char*)left, leftCountPlus1, (char*)node, 0, pos);
                insertPos = leftCountPlus1 + pos;
                ((long long*)left)[insertPos] = *keyPtr;
                insertPos = (unsigned)(insertPos + 1);
                ((Struct_140212160_left_a*)left)->children[(unsigned)insertPos] = childVal;
                BTreeNode_CopyKeysAndChildren((char*)left, insertPos, (char*)node, pos, lastIdx - pos);
                endPos = 0x3e - splitCount;
                moveLen = (unsigned)(leftCount + 0x3e) >> 1;
                startPos = 0;
                newNodeCount = keepCount + leftCount + 1;
            }
            goto l17;
        }
        BTreeNode_CopyKeysAndChildren((char*)left, newLeftCount, (char*)node, 0, keepCount - 1);
        s64* nodeSlot = &((long long*)node)[lastIdx];  // src: GUESS (low)
        if (parentSlot) {
            if (nodeSlot) {
                *parentSlot = *nodeSlot;
            l13:
                endPos = pos;
                node->firstChild = ((Struct_140212160_node_a*)node)->children[keepCount];
                long long shift = pos - (unsigned)keepCount;  // src: GUESS (low)
                sub_140210b70((char*)node, 0, keepCount, pos - (unsigned)keepCount);
                startPos = (unsigned)(shift + 1);
                ++splitCount;
                moveLen = 0x3e - pos;
                ((long long*)node)[shift] = *keyPtr;
                newNodeCount = keepCount + leftCount;
                ((Struct_140212160_node_a*)node)->children[startPos] = childVal;
            l17:
                sub_140210b70((char*)node, startPos, endPos, moveLen);
                node->splitCount = splitCount;
                left->keyCount = newNodeCount;
                return 1;
            }
            *parentSlot = 0;
        }
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto l13;
    }
    return 0;
}
