// name: BTree::InsertIntoBlockList  // src: GUESS (confidence: medium) (shifts value into top block with memmove; splits on overflow; falls back to BTree::InsertEntry)
// sub_140ecb200 -- insert/shift into the per-slot sorted block list: the slot count at +0xa0 must match the
// owner's count (+0x1c); the top block (index n-1) receives the value at position p3 with a memmove shift when it
// has room (count < 0x7e), else the overflow path (sub_140ed76d0 + sub_140ecbc60 + sub_140ecc1d0) or the lower-
// level fallbacks sub_140eca980 / sub_140ecb460. p5 selects the swap mode (exchange the stored value with *p4).
// Partial: transcribed from the decompiled control flow, not diff-verified.
#include "types/BTreeBlockNode.h"

namespace {
// Struct_140ecb200_shiftSrc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecb200_shiftSrc {
    unsigned char _pad_0[0x8];
    unsigned char nextSlot[0x8];  // 08  src: GUESS (medium)
};
}
struct BTreeBlockNode;

namespace {
// Struct_140ecb200_blockList_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecb200_blockList_el {
    char* block;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140ecb200_blockList_el) == 0x10, "Struct_140ecb200_blockList_el layout");
}

namespace {
// Struct_140ecb200_blockList_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecb200_blockList_2 {
    unsigned char _pad_0[0x80];
    unsigned char slotIndices[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecb200_blockList_2) == 0x88, "Struct_140ecb200_blockList_2 layout");
}

namespace {
// Struct_140ecb200_lowerBlock_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecb200_lowerBlock_2 {
    unsigned char _pad_0[0x258];
    unsigned char children[0x8];  // 258  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecb200_lowerBlock_2) == 0x260, "Struct_140ecb200_lowerBlock_2 layout");
}

namespace {
// Struct_140ecb200_blockList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecb200_blockList {
    unsigned char _pad_0[0xA0];
    int slotCount;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ecb200_blockList) == 0xA4, "Struct_140ecb200_blockList layout");
}

namespace {
// Struct_140ecb200_lowerBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecb200_lowerBlock {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecb200_lowerBlock) == 0x400, "Struct_140ecb200_lowerBlock layout");
}

namespace {
// Struct_140ecb200_topBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecb200_topBlock {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecb200_topBlock) == 0x400, "Struct_140ecb200_topBlock layout");
}

namespace {
// Struct_140ecb200_swapOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecb200_swapOut {
    void* oldEntry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecb200_swapOut) == 0x8, "Struct_140ecb200_swapOut layout");
}

// Opaque_140ecb200_lowerOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecb200_lowerOut;

// Opaque_140ecb200_overflowBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecb200_overflowBlock;

// Opaque_140ecb200_overflowTail: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecb200_overflowTail;

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void* memmove(void* dst, const void* src, unsigned long long n);
extern "C" unsigned char sub_140eca980(void* a, void* b, void* c, void* d, unsigned int e, void* f, unsigned int g, void* h);
extern "C" bool BTree_InsertEntry(BTreeBlockNode* a, void* b, void* c, void* d, unsigned int e, unsigned int f);  // 140ecb460
extern "C" void BTree_SplitNode_cbc60(void* a, void* b, void** c, unsigned long long d, void* e);  // 140ecbc60
extern "C" void BTree_AppendNode(BTreeBlockNode* a, void* b, void* c);  // 140ecc1d0
extern "C" char BTree_AllocateNodeBlock(void* a, void* b, void* c);  // 140ed76d0

extern "C" unsigned long long sub_140ecb200(BTreeBlockNode* owner /* src: GUESS (medium) */,
                                            Struct_140ecb200_blockList* blockList /* src: GUESS (medium) */,
                                            void** value /* src: GUESS (medium) */,
                                            Struct_140ecb200_swapOut* swapOut /* src: GUESS (medium) */,
                                            unsigned char swapMode /* src: GUESS (medium) */) {
    int slotCount = blockList->slotCount;  // src: GUESS (medium)
    if (slotCount != owner->flags) return ((unsigned long long)((unsigned int)slotCount >> 8)) << 8;
    unsigned int topIndex = (unsigned int)slotCount - 1;  // src: GUESS (medium)
    unsigned int insertPos = ((unsigned int*)(((Struct_140ecb200_blockList_2*)blockList)->slotIndices))[(unsigned long long)topIndex];  // src: GUESS (low)
    unsigned long long insertIdx = insertPos;  // src: GUESS (low)
    Struct_140ecb200_topBlock* topBlock = (Struct_140ecb200_topBlock*)((Struct_140ecb200_blockList_el*)blockList)[(unsigned long long)topIndex].block;  // src: GUESS (medium)
    if (swapMode != 0) {
        swapOut->oldEntry = ((void**)topBlock)[insertIdx];
        ((void**)topBlock)[insertIdx] = *value;
        return 1;
    }
    unsigned int blockCount = topBlock->entryCount & 0x7fffffffu;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (medium)
    if (blockCount < 0x7e) {
        if (blockCount - insertPos != 0) {
            unsigned int shiftBytes = (blockCount - insertPos) * 8;  // src: GUESS (low)
            char* shiftSrc = (char*)&((void**)topBlock)[insertIdx];  // src: GUESS (low)
            if (shiftBytes != 0) {
                if ((char*)&((Struct_140ecb200_shiftSrc*)shiftSrc)->nextSlot[0] == 0 || shiftSrc == 0) {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                } else {
                    memmove((char*)&((Struct_140ecb200_shiftSrc*)shiftSrc)->nextSlot[0], shiftSrc, shiftBytes);
                }
            }
        }
        result = 1;
        ((void**)topBlock)[(unsigned long long)insertPos] = *value;
        topBlock->entryCount = (blockCount + 1) | 0x80000000u;
    }
    if (result == 0) {
        if (topIndex == 0) {
            unsigned long long overflowPair[2] = {0, 0};  // src: GUESS (low)
            Opaque_140ecb200_overflowTail* overflowTail = 0;  // src: GUESS (low)
            Opaque_140ecb200_overflowBlock* overflowBlock = 0;  // src: GUESS (low)
            char canSplit = BTree_AllocateNodeBlock(owner->data, &overflowBlock, &overflowTail);  // src: GUESS (low)
            if (canSplit != 0) {
                BTree_SplitNode_cbc60(overflowBlock, topBlock, value, insertIdx, overflowPair);
                BTree_AppendNode(owner, overflowPair, overflowTail);
                result = 1;
            } else {
                return result;
            }
        } else {
            unsigned int lowerIndex = topIndex - 1;  // src: GUESS (low)
            int lowerCount = ((int*)(((Struct_140ecb200_blockList_2*)blockList)->slotIndices))[(unsigned long long)lowerIndex];  // src: GUESS (low)
            Struct_140ecb200_lowerBlock* lowerBlock = (Struct_140ecb200_lowerBlock*)((Struct_140ecb200_blockList_el*)blockList)[(unsigned long long)lowerIndex].block;  // src: GUESS (low)
            unsigned long long prevValue = 0;  // src: GUESS (low)
            unsigned long long nextValue = 0;  // src: GUESS (low)
            if (lowerCount != 0) prevValue = ((unsigned long long*)(((Struct_140ecb200_lowerBlock_2*)lowerBlock)->children))[(unsigned long long)(lowerCount - 1)];
            unsigned int lowerCountNext = (unsigned int)lowerCount + 1;  // src: GUESS (low)
            bool hasNext = lowerCountNext <= lowerBlock->entryCount;  // src: GUESS (low)
            if (hasNext) nextValue = ((unsigned long long*)(((Struct_140ecb200_lowerBlock_2*)lowerBlock)->children))[(unsigned long long)lowerCountNext];
            Opaque_140ecb200_lowerOut* lowerOut = 0;  // src: GUESS (low)
            if ((char)(hasNext + (lowerCount != 0)) != 0)
                result = sub_140eca980((void*)prevValue, (void*)nextValue, topBlock, value, insertPos, lowerBlock, lowerCount, &lowerOut);
            if (result == 0) {
                result = BTree_InsertEntry(owner, blockList, topBlock, value, insertPos, lowerIndex);
                if (result == 0) return result;
            }
        }
    }
    owner->entryCount = owner->entryCount + 1;
    return result;
}
