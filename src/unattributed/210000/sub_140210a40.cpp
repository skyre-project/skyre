// name: BTree::SplitInnerNode  // src: GUESS (confidence: medium) (splits a 0x3e-key inner node in two, promotes middle key via pendingKey, sets right child at +0x1f0;)
// sub_140210a40 -- B-tree inner-node split: node `a2` (0x3e keys) is split into itself and the fresh node `a1`, with the
// pending key *a3 / right child a4 inserted at position a5; the middle key moves up through *a3 and the new right-hand
// child pointer is stored at a1+0x1f0. Both nodes end with 0x1f keys.
#include "types/BTreeNodePage.h"
#include "skd_ints.h"

namespace {
// Struct_140210a40_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140210a40_newNode {
    unsigned char _pad_0[0x1F0];
    long long rightChild;                   // 1F0  src: GUESS (low)
    unsigned char children[0x204];        // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int keyCount;                // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140210a40_newNode) == 0x400, "Struct_140210a40_newNode layout");
}

extern "C" void BTreeNode_CopyKeysAndChildren(char* dst, unsigned dstStart, char* src, unsigned srcStart, unsigned count);  // 140210be0
extern "C" void ShiftSlotRunUpByOne(char* node, unsigned idx, unsigned count);  // 140211f40
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240

namespace {
// Struct_140210a40_node_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140210a40_node_a {
    unsigned char _pad_0[0x1F0];
    long long children[1];  // 1F0  src: GUESS (medium)
};
}

extern "C" long long sub_140210a40(Struct_140210a40_newNode* newNode /* src: GUESS (medium) */, BTreeNodePage* node /* src: GUESS (medium) */,
                                   s64* pendingKey /* src: GUESS (medium) */, long long rightChild /* src: GUESS (medium) */,
                                   unsigned insertPos /* src: GUESS (medium) */) {
    long long newRightChild = rightChild;  // src: GUESS (low)
    long long ret;  // src: GUESS (low)
    if (insertPos < 0x1f) {
        long long midKey = *pendingKey;  // src: GUESS (low)
        *pendingKey = node->middleKey;
        newRightChild = node->middleChild;
        crt_memcpy_s_0c240(newNode, 0xf8, &node->upperKeys, 0xf8);
        crt_memcpy_s_0c240(&newNode->children, 0xf8, &node->upperChildren, 0xf8);
        ShiftSlotRunUpByOne((char*)node, insertPos, 0x1e);
        ret = insertPos + 1;  // src: GUESS (low)
        ((long long*)node)[insertPos] = midKey;
        ((Struct_140210a40_node_a*)node)->children[ret] = rightChild;
    } else {
        unsigned copyStart = 0;  // src: GUESS (low)
        unsigned rightIdx = insertPos - 0x1f;  // src: GUESS (low)
        bool needTail = true;  // src: GUESS (low)
        if (insertPos != 0x1f) {
            long long upKey = *pendingKey;  // src: GUESS (low)
            *pendingKey = node->upperKeys;
            newRightChild = node->upperChildren;
            BTreeNode_CopyKeysAndChildren((char*)newNode, 0, (char*)node, 0x20, insertPos - 0x20);
            ((long long*)newNode)[insertPos - 0x20] = upKey;
            copyStart = insertPos - 0x1f;
            (&newNode->rightChild)[rightIdx] = rightChild;
            needTail = rightIdx < 0x1f;
        }
        if (needTail) BTreeNode_CopyKeysAndChildren((char*)newNode, copyStart, (char*)node, copyStart + 0x1f, 0x1f - copyStart);
    }
    newNode->keyCount = 0x1f;
    node->entryCount = 0x1f;
    newNode->rightChild = newRightChild;
    return ret;  // src: GUESS (low)
}
