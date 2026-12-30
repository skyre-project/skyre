// name: BTree::SplitNode  // src: GUESS (confidence: medium) (splits full node into two halves of 0x19 keys, inserts pending key, pushes middle key up; caller is )
// sub_140ecbdb0 -- B+tree node split: move the upper half of full node a2 into new node a1 (key slots are 12 bytes, 0x19 per half, child pointers at +0x258) while inserting the pending key a3 / child a4 at slot a5; the middle key is left in *a3 and its child in a1's first child slot for the caller to push up.

namespace {
// Struct_140ecbdb0_Move8_s: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecbdb0_Move8_s {
    unsigned char _pad_0[0x4];
    unsigned int secondWord;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140ecbdb0_Move8_s) == 0x8, "Struct_140ecbdb0_Move8_s layout");
}

namespace {
// Struct_140ecbdb0_fullNode_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecbdb0_fullNode_2 {
    unsigned char _pad_0[0x120];
    unsigned char middleKey[0xC];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char upperKeys[0x4];          // 12C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecbdb0_fullNode_2) == 0x130, "Struct_140ecbdb0_fullNode_2 layout");
}

namespace {
// Struct_140ecbdb0_fullNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecbdb0_fullNode {
    unsigned char _pad_0[0x128];
    unsigned int middleDirectory;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x8];
    unsigned int nextDirectory;  // 134  src: GUESS (low)
    unsigned char _pad_138[0x1E8];
    long long middleChild;                   // 320  src: GUESS (medium)
    long long nextChild;                   // 328  src: GUESS (medium)
    unsigned char _pad_330[0xCC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecbdb0_fullNode) == 0x400, "Struct_140ecbdb0_fullNode layout");
}

namespace {
// Struct_140ecbdb0_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecbdb0_newNode {
    unsigned char _pad_0[0x258];
    long long pushedChild;                   // 258  src: GUESS (low)
    unsigned char children[0x19C];        // 260  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int entryCount;                // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecbdb0_newNode) == 0x400, "Struct_140ecbdb0_newNode layout");
}
extern "C" void crt_memcpy_s_0c240(void*, unsigned long long, const void*, unsigned long long);  // 14010c240
extern "C" void BSResource_BPlusTree_ShiftEntriesUp(void*, unsigned int, int);  // 140ecca80
extern "C" void BSResource_BPlusTree_CopyEntries(void*, unsigned, void*, unsigned, unsigned);  // 140ecc140
static __forceinline void Move8(unsigned* d, Struct_140ecbdb0_Move8_s* s) {
    unsigned long long t = ((unsigned long long)s->secondWord << 32) | *(const unsigned*)s;
    d[0] = t;
    d[1] = t >> 32;
}
namespace {
// Struct_140ecbdb0_fullNode_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140ecbdb0_fullNode_a {
    unsigned char _pad_0[0x4];
    unsigned int extensions[1];              // 04  src: GUESS (medium)
    unsigned int directories[1];              // 08  src: GUESS (medium)
    unsigned char _pad_C[0x24C];
    long long children[1];  // 258  src: GUESS (medium)
};
}

namespace {
// Struct_140ecbdb0_newNode_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140ecbdb0_newNode_a {
    unsigned char _pad_0[0x4];
    unsigned int extensions[1];              // 04  src: GUESS (medium)
    unsigned int directories[1];              // 08  src: GUESS (medium)
    unsigned char _pad_C[0x24C];
    long long children[1];  // 258  src: GUESS (medium)
};
}

extern "C" void sub_140ecbdb0(Struct_140ecbdb0_newNode* newNode /* src: GUESS (medium) */, Struct_140ecbdb0_fullNode* fullNode /* src: GUESS (medium) */, unsigned* midKey /* src: GUESS (medium) */, long long midChild /* src: GUESS (medium) */, unsigned insertSlot /* src: GUESS (medium) */) {
    long long pushedChild = midChild;  // src: GUESS (low)
    if (insertSlot < 0x19) {
        unsigned oldKey2 = midKey[2];  // src: GUESS (low)
        unsigned oldKey0 = midKey[0];  // src: GUESS (low)
        unsigned oldKey1 = midKey[1];  // src: GUESS (low)
        midKey[2] = fullNode->middleDirectory;
        Move8(midKey, (Struct_140ecbdb0_Move8_s*)((Struct_140ecbdb0_fullNode_2*)fullNode)->middleKey);
        pushedChild = fullNode->middleChild;
        crt_memcpy_s_0c240(newNode, 0x12C, ((Struct_140ecbdb0_fullNode_2*)fullNode)->upperKeys, 0x12C);
        crt_memcpy_s_0c240(&newNode->children, 0xC8, &fullNode->nextChild, 0xC8);
        BSResource_BPlusTree_ShiftEntriesUp(fullNode, insertSlot, 0x18);
        unsigned long long slotOff = 3ull * insertSlot;  // src: GUESS (low)
        ((unsigned*)fullNode)[slotOff] = oldKey0;
        *(unsigned*)&((Struct_140ecbdb0_fullNode_a*)fullNode)->extensions[slotOff] = oldKey1;
        *(unsigned*)&((Struct_140ecbdb0_fullNode_a*)fullNode)->directories[slotOff] = oldKey2;
        ((Struct_140ecbdb0_fullNode_a*)fullNode)->children[(insertSlot + 1)] = midChild;
    } else {
        unsigned splitIdx = 0;  // src: GUESS (low)
        unsigned long long tailIdx = insertSlot - 0x19u;  // src: GUESS (low)
        if (insertSlot != 0x19) {
            unsigned keyA2 = midKey[2];  // src: GUESS (low)
            unsigned keyA0 = midKey[0];  // src: GUESS (low)
            unsigned keyA1 = midKey[1];  // src: GUESS (low)
            midKey[2] = fullNode->nextDirectory;
            Move8(midKey, (Struct_140ecbdb0_Move8_s*)((Struct_140ecbdb0_fullNode_2*)fullNode)->upperKeys);
            pushedChild = fullNode->nextChild;
            BSResource_BPlusTree_CopyEntries(newNode, 0, fullNode, 0x1A, insertSlot - 0x1A);
            unsigned long long slotOff = 3ull * (insertSlot - 0x1A);  // src: GUESS (low)
            splitIdx = insertSlot - 0x19;
            ((unsigned*)newNode)[slotOff] = keyA0;
            *(unsigned*)&((Struct_140ecbdb0_newNode_a*)newNode)->extensions[slotOff] = keyA1;
            *(unsigned*)&((Struct_140ecbdb0_newNode_a*)newNode)->directories[slotOff] = keyA2;
            ((Struct_140ecbdb0_newNode_a*)newNode)->children[tailIdx] = midChild;
            if ((unsigned)tailIdx < 0x19) BSResource_BPlusTree_CopyEntries(newNode, splitIdx, fullNode, splitIdx + 0x19, 0x19 - splitIdx);
        } else {
            BSResource_BPlusTree_CopyEntries(newNode, splitIdx, fullNode, splitIdx + 0x19, 0x19 - splitIdx);
        }
    }
    newNode->entryCount = 0x19;
    fullNode->entryCount = 0x19;
    newNode->pushedChild = pushedChild;
}
