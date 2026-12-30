// name: BTree::RedistributeToLeftSibling  // src: GUESS (confidence: medium) (moves entries from right node into left sibling when left count below 0x32, inserts key/child, updat)
// sub_140eccb30 -- B+tree: split/merge into the LEFT sibling (p1) from p2 while inserting key p3/child p4 at slot p5 (parent entry p6[p7-1]); false if the sibling is full.
#include "types/Struct_140eccb30.h"
#include "btree_node_key12.h"

namespace {
// Struct_140eccb30_unk04_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eccb30_unk04_el {
    unsigned int keyMiddle;                 // 00  src: GUESS (low)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_140eccb30_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eccb30_unk08_el {
    unsigned int keyLast;                 // 00  src: GUESS (low)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_140eccb30_unk04_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eccb30_unk04_el_b {
    unsigned int keyMiddle;                 // 00  src: GUESS (low)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_140eccb30_unk08_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eccb30_unk08_el_b {
    unsigned int keyLast;                 // 00  src: GUESS (low)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_140eccb30_leftNode_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eccb30_leftNode_el {
    unsigned int keyFirst;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_140eccb30_leftNode_el) == 0xC, "Struct_140eccb30_leftNode_el layout");
}

namespace {
// Struct_140eccb30_leftNode_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eccb30_leftNode_2 {
    unsigned char _pad_0[0x4];
    unsigned char keyMiddle[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char keyLast[0x250];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char children[0x8];          // 258  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eccb30_leftNode_2) == 0x260, "Struct_140eccb30_leftNode_2 layout");
}

namespace {
// Struct_140eccb30_leftNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eccb30_leftNode {
    unsigned char _pad_0[0x3FC];
    unsigned int keyCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eccb30_leftNode) == 0x400, "Struct_140eccb30_leftNode layout");
}

// Opaque_140ecb460_auxNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecb460_auxNode;

// Opaque_140eccb30_lastSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eccb30_lastSlot;

namespace {
// Struct_140eccb30_parentEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eccb30_parentEntry {
    unsigned int keyFirst;                 // 00  src: GUESS (medium)
    unsigned int keyMiddle;                 // 04  src: GUESS (medium)
    unsigned int keyLast;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140eccb30_parentEntry) == 0x10, "Struct_140eccb30_parentEntry layout");
}
extern "C" bool sub_140eccb30(Struct_140eccb30_leftNode* leftNode /* src: GUESS (medium) */, Struct_140eccb30* rightNode /* src: GUESS (medium) */, unsigned* newKey /* src: GUESS (medium) */, Opaque_140ecb460_auxNode* newChild /* src: GUESS (medium) */, unsigned insertPos /* src: GUESS (medium) */, Struct_140eccb30* parentEntries /* src: GUESS (medium) */, unsigned parentSlot /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: parentEntries -> Struct_140eccb30)
    unsigned leftCount = leftNode->keyCount;  // src: GUESS (medium)
    if (leftCount < 0x32) {
        unsigned splitIndex = (leftCount + 0x32) >> 1;  // src: GUESS (medium)
        unsigned moveCount = 0x32 - splitIndex;  // src: GUESS (low)
        unsigned long long moveCountWide = moveCount;  // src: GUESS (low)
        unsigned insertLimit = 0x31 - splitIndex;  // src: GUESS (low)
        Struct_140eccb30_parentEntry* parentEntry = (Struct_140eccb30_parentEntry*)(&((unsigned int*)parentEntries)[((unsigned long long)parentSlot * 3 - 3)]);  // src: GUESS (medium)
        Opaque_140eccb30_lastSlot* lastSlot = (Opaque_140eccb30_lastSlot*)(&((Struct_140eccb30_leftNode_el*)leftNode)[(unsigned long long)leftCount].keyFirst);  // src: GUESS (medium)
        cp12((char*)lastSlot, (char*)parentEntry);
        unsigned leftChildSlot = leftCount + 1;  // src: GUESS (low)
        unsigned long long leftChildSlotWide = leftChildSlot;  // src: GUESS (low)
        ((void**)(((Struct_140eccb30_leftNode_2*)leftNode)->children))[leftChildSlotWide] = rightNode->children;
        int leftNewCount;  // src: GUESS (medium)
        if (insertPos <= insertLimit) {
            leftNewCount = moveCount + leftCount;
            if (insertLimit == insertPos) {
                parentEntry->keyFirst = newKey[0];
                parentEntry->keyMiddle = newKey[1];
                parentEntry->keyLast = newKey[2];
                rightNode->children = newChild;
                BSResource_BPlusTree_CopyEntries(leftNode, leftChildSlotWide, rightNode, 0, insertLimit);
                splitIndex = splitIndex + 1;
                insertPos = insertLimit;
                leftCount = 0x32 - insertLimit;
            } else {
                crt_memcpy_s_0c240(parentEntry, 0xc, &((Struct_140eccb30_leftNode_el*)rightNode)[(unsigned long long)insertLimit].keyFirst, 0xc);
                rightNode->children = ((void**)(&rightNode->children))[moveCountWide];
                BSResource_BPlusTree_CopyEntries(leftNode, leftChildSlot, rightNode, 0, insertPos);
                moveCountWide = leftChildSlot + insertPos;
                leftChildSlotWide = leftChildSlot + insertPos + 1;
                ((Struct_140eccb30_leftNode_el*)leftNode)[moveCountWide].keyFirst = newKey[0];
                *(unsigned*)&((Struct_140eccb30_unk04_el*)(((Struct_140eccb30_leftNode_2*)leftNode)->keyMiddle))[moveCountWide].keyMiddle = newKey[1];
                *(unsigned*)&((Struct_140eccb30_unk08_el*)(((Struct_140eccb30_leftNode_2*)leftNode)->keyLast))[moveCountWide].keyLast = newKey[2];
                ((void**)(((Struct_140eccb30_leftNode_2*)leftNode)->children))[leftChildSlotWide] = newChild;
                BSResource_BPlusTree_CopyEntries(leftNode, leftChildSlotWide, rightNode, insertPos, insertLimit - insertPos);
                leftNewCount = leftNewCount + 1;
                insertPos = moveCount;
                leftCount = splitIndex;
            }
            moveCountWide = 0;
            goto L_dce;
        }
        BSResource_BPlusTree_CopyEntries(leftNode, leftChildSlotWide, rightNode, 0, insertLimit);
        {
            char* entryDst = (char*)&((Struct_140eccb30_leftNode_el*)rightNode)[(unsigned long long)insertLimit].keyFirst;  // src: GUESS (low)
            cp12((char*)parentEntry, entryDst);
        }
        rightNode->children = ((void**)(&rightNode->children))[moveCountWide];
        insertLimit = insertPos - moveCount;
        leftChildSlotWide = insertLimit;
        sub_140ecc0b0(rightNode, 0, moveCountWide, insertLimit);
        moveCountWide = insertLimit + 1;
        splitIndex = splitIndex + 1;
        leftNewCount = moveCount + leftCount;
        ((Struct_140eccb30_leftNode_el*)rightNode)[leftChildSlotWide].keyFirst = newKey[0];
        *(unsigned*)&((Struct_140eccb30_unk04_el_b*)(&rightNode->unk04))[leftChildSlotWide].keyMiddle = newKey[1];
        *(unsigned*)&((Struct_140eccb30_unk08_el_b*)(&rightNode->unk08))[leftChildSlotWide].keyLast = newKey[2];
        leftCount = 0x32 - insertPos;
        ((void**)(&rightNode->children))[moveCountWide] = newChild;
    L_dce:
        sub_140ecc0b0(rightNode, moveCountWide, insertPos, leftCount);
        rightNode->unk3FC = splitIndex;
        leftNode->keyCount = leftNewCount;
        return true;
    }
    return false;
}
