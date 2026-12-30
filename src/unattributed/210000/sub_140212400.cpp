// name: BTree::InsertIntoRightSibling  // src: GUESS (confidence: medium) (shifts keys into a full-check right sibling, pulls parent separator down, inserts pending key/child,)
#include "skd_ints.h"

namespace {
// Struct_140212400_shifted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140212400_shifted {
    unsigned char _pad_0[0x1F8];
    unsigned char children[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140212400_shifted) == 0x200, "Struct_140212400_shifted layout");
}

namespace {
// Struct_140212400_leftNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140212400_leftNode {
    unsigned char _pad_0[0x3FC];
    unsigned int keyCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140212400_leftNode) == 0x400, "Struct_140212400_leftNode layout");
}

namespace {
// Struct_140212400_rightNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140212400_rightNode {
    unsigned char _pad_0[0x1F0];
    long long childSave;                   // 1F0  src: GUESS (low)
    unsigned char children[0x204];        // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int keyCount;                // 3FC  src: GUESS (low)
};
static_assert(sizeof(Struct_140212400_rightNode) == 0x400, "Struct_140212400_rightNode layout");
}
// sub_140212400 -- B-tree inner-node rotation into the right sibling `rightNode`: if it has room (< 0x3e keys), make room at its
// front, pull the parent separator (parentNode[sepIdx]) down into it, move the upper keys/children of `leftNode` across, insert the
// pending key *key / child pendingChild at position insertIdx, and promote the new separator into the parent. Returns 0 when the
// sibling is full.

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void ShiftSlotRunUpByOne(char* node, unsigned idx, unsigned count);  // 140211f40
extern "C" long long BTreeNode_CopyKeysAndChildren(char* dst, unsigned dstStart, char* src, unsigned srcStart, unsigned count);  // 140210be0

extern "C" char sub_140212400(Struct_140212400_rightNode* rightNode /* src: GUESS (medium) */, char* leftNode /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */, long long pendingChild /* src: GUESS (medium) */, unsigned insertIdx /* src: GUESS (medium) */, char* parentNode /* src: GUESS (medium) */, unsigned sepIdx /* src: GUESS (medium) */) {
    unsigned keyCount = rightNode->keyCount;  // src: GUESS (medium)
    long long childSave = pendingChild;  // src: GUESS (low)
    unsigned origCount = keyCount;  // src: GUESS (medium)
    if (keyCount < 0x3e) {
        unsigned mid = (keyCount + 0x3e) >> 1;  // src: GUESS (low)
        long long leftKeep = (unsigned)(mid + 1);  // src: GUESS (low)
        long long shiftCount = (unsigned)(0x3e - mid);  // src: GUESS (low)
        if ((int)mid != 0x3e && keyCount) {
            // open a gap at the front of the sibling for the moved-in keys
            Struct_140212400_shifted* shifted = (Struct_140212400_shifted*)&((long long*)rightNode)[shiftCount];  // src: GUESS (low)
            u64 copyBytes = 8ull * keyCount;  // src: GUESS (low)
            crt_memmove_s_0c1d0(shifted, (unsigned)copyBytes, rightNode, (unsigned)copyBytes);
            crt_memmove_s_0c1d0(&shifted->children, (unsigned)copyBytes, &rightNode->children, (unsigned)copyBytes);
            childSave = pendingChild;
        }
        *(long long*)((char*)rightNode + 8 * shiftCount + 0x1f0) = rightNode->childSave;
        s64* sepSlot = (s64*)(parentNode + 8ll * sepIdx);  // src: GUESS (medium)
        s64* rightSlot = (s64*)((char*)rightNode - 8 + 8 * shiftCount);  // src: GUESS (low)
        if (rightSlot) {
            if (sepSlot) {
                *rightSlot = *sepSlot;
                goto l10;
            }
            *rightSlot = 0;
        }
        // null slot: set errno = EINVAL and raise the invalid-parameter handler
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    l10:
        if ((unsigned)leftKeep <= insertIdx) {
            if ((int)leftKeep == (int)insertIdx) {
                *sepSlot = *key;
                BTreeNode_CopyKeysAndChildren((char*)rightNode, 0, leftNode, leftKeep, shiftCount - 1);
                rightNode->childSave = childSave;
            } else {
                long long idxRight = insertIdx - (unsigned)leftKeep;  // src: GUESS (low)
                long long idxPrev = insertIdx - (unsigned)leftKeep - 1;  // src: GUESS (low)
                crt_memcpy_s_0c240(parentNode + 8ll * sepIdx, 8, leftNode + 8 * leftKeep, 8);
                long long upperIdx = (unsigned)(mid + 2);  // src: GUESS (low)
                rightNode->childSave = *(long long*)(leftNode + 8 * upperIdx + 0x1f0);
                BTreeNode_CopyKeysAndChildren((char*)rightNode, 0, leftNode, upperIdx, idxPrev);
                ((long long*)rightNode)[idxPrev] = *key;
                *(long long*)((char*)rightNode + 8 * idxRight + 0x1f0) = pendingChild;
                BTreeNode_CopyKeysAndChildren((char*)rightNode, idxRight, leftNode, insertIdx, 0x3e - insertIdx);
            }
            goto l20;
        }
        BTreeNode_CopyKeysAndChildren((char*)rightNode, 0, leftNode, leftKeep, shiftCount - 1);
        rightNode->childSave = *(long long*)(leftNode + 8 * leftKeep + 0x1f0);
        s64* midKey = (s64*)(leftNode + 8 * mid);  // src: GUESS (medium)
        if (sepSlot) {
            if (midKey) {
                *sepSlot = *midKey;
            l16:
                ShiftSlotRunUpByOne(leftNode, insertIdx, mid);
                *(long long*)(leftNode + 8ll * insertIdx) = *key;
                *(long long*)(leftNode + 8ll * (insertIdx + 1) + 0x1f0) = childSave;
            l20:
                ((Struct_140212400_leftNode*)leftNode)->keyCount = leftKeep;
                rightNode->keyCount = (unsigned)shiftCount + origCount;
                return 1;
            }
            *sepSlot = 0;
        }
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto l16;
    }
    return 0;
}
