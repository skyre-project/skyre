// name: BTree::RedistributeLeafForInsert  // src: GUESS (confidence: medium) (full 0x3e-entry leaf spills into left or right sibling; updates parent separator key; reports side v)
#include "skd_ints.h"

namespace {
// Struct_14020ed40_leftBase_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020ed40_leftBase_el {
    unsigned int keyHigh;                 // 00  src: GUESS (medium)
    unsigned int keyLow;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14020ed40_leftBase_el) == 0x10, "Struct_14020ed40_leftBase_el layout");
}

namespace {
// Struct_14020ed40_left_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020ed40_left_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14020ed40_left_el) == 0x10, "Struct_14020ed40_left_el layout");
}

namespace {
// Struct_14020ed40_leftBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020ed40_leftBase {
    unsigned char _pad_0[0x3FC];
    unsigned int countAndFlags;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020ed40_leftBase) == 0x400, "Struct_14020ed40_leftBase layout");
}

namespace {
// Struct_14020ed40_left: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020ed40_left {
    unsigned char _pad_0[0x3FC];
    unsigned int countAndFlags;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020ed40_left) == 0x400, "Struct_14020ed40_left layout");
}
// sub_14020ed40 -- B-tree leaf rebalance on insert: leaf `a3` is full (0x3e entries of 16 bytes) and entry `a4` must go in
// at position a5. If the right sibling `a2` has room (or does not exist: treated as full 0x3e), and likewise the left
// sibling `a1`, redistribute entries so the new one fits, update the separator key in the parent `a6` at the proper
// slot and report which sibling was used through *a8 (1 = left, 2 = right). Returns 0 (with *a8 = 0) when the left
// sibling has no more room than the leaf itself.
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" void BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" int crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0

extern "C" char sub_14020ed40(Struct_14020ed40_left* left /* src: GUESS (medium) */, unsigned* right /* src: GUESS (medium) */,
                              unsigned* leaf /* src: GUESS (medium) */, unsigned* entry /* src: GUESS (medium) */,
                              unsigned pos /* src: GUESS (medium) */, char* parentKeys /* src: GUESS (medium) */,
                              unsigned parentSlot /* src: GUESS (medium) */, unsigned* outSide /* src: GUESS (high) */) {
    Struct_14020ed40_leftBase* leftBase = (Struct_14020ed40_leftBase*)left;  // src: GUESS (low)
    unsigned leftCount;  // src: GUESS (medium)
    unsigned rightCount;  // src: GUESS (medium)
    if (left)
        leftCount = left->countAndFlags & 0x7fffffffu;
    else
        leftCount = 0x3e;  // src: GUESS (low)
    if (right)
        rightCount = right[0xff] & 0x7fffffffu;
    else
        rightCount = 0x3e;  // src: GUESS (low)
    if (rightCount < 0x3e) {
        unsigned half = (rightCount + 0x3e) >> 1;  // src: GUESS (low)
        unsigned rightKeep = 0x3e - half;  // src: GUESS (low)
        if (half != 0x3e && rightCount) crt_memmove_s_0c1d0(&right[4 * rightKeep], 0x10 * rightCount, right, 0x10 * rightCount);  // src: GUESS (low)
        if (pos > half) {
            unsigned shift = pos - half - 1;  // src: GUESS (low)
            if (pos - half != 1) {
                crt_memcpy_s_0c240(right, 0x10 * shift, &leaf[4 * half + 4], 0x10 * shift);
                shift = pos - half - 1;
            }
            unsigned* dst = &right[4 * shift];  // src: GUESS (low)
            *dst = *entry;
            dst[1] = entry[1];
            BSFixedString_ctor_b1040(dst + 2, entry + 2);
            if (0x3e != pos) crt_memcpy_s_0c240(&right[4 * (pos - half)], 0x10 * (0x3e - pos), &leaf[4 * pos], 0x10 * (0x3e - pos));
        } else {
            if (rightKeep) crt_memcpy_s_0c240(right, 0x10 * rightKeep, &leaf[4 * half], 0x10 * rightKeep);
            if (half != pos) {
                unsigned moveBytes = 0x10 * (half - pos);  // src: GUESS (low)
                unsigned* moveDst = &leaf[4 * pos];  // src: GUESS (low)
                if (moveBytes) {
                    if (moveDst == (unsigned*)0xfffffffffffffff0ull || !moveDst) {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    } else {
                        crt_memmove(moveDst + 4, moveDst, moveBytes);
                    }
                }
            }
            unsigned* slot = &leaf[4 * pos];  // src: GUESS (low)
            *slot = *entry;
            slot[1] = entry[1];
            BSFixedString_ctor_b1040(slot + 2, entry + 2);
        }
        leaf[0xff] = (half + 1) | 0x80000000u;
        right[0xff] = (rightKeep + rightCount) | 0x80000000u;
        ((unsigned long long*)parentKeys)[parentSlot] = (unsigned)leaf[4 * half + 1] | ((unsigned long long)(unsigned)leaf[4 * half] << 0x20);
        *outSide = 2;
        return 1;
    } else {
        if (leftCount >= rightCount) {
            *outSide = 0;
            return 0;
        } else {
            unsigned leftHalf = (leftCount + 0x3e) >> 1;  // src: GUESS (low)
            unsigned leftFill = 0x3e - leftHalf;  // src: GUESS (low)
            unsigned newCount;  // src: GUESS (low)
            if (0x3e - leftHalf > pos) {
                if (pos) crt_memcpy_s_0c240(((Struct_14020ed40_left_el*)left)[leftCount].key, 0x10 * pos, leaf, 0x10 * pos);  // src: GUESS (low)
                unsigned* dstEntry = &((Struct_14020ed40_leftBase_el*)leftBase)[leftCount + pos].keyHigh;  // src: GUESS (low)
                *dstEntry = *entry;
                dstEntry[1] = entry[1];
                BSFixedString_ctor_b1040(dstEntry + 2, entry + 2);
                if (leftFill - pos != 1)
                    crt_memcpy_s_0c240(&((Struct_14020ed40_leftBase_el*)leftBase)[leftCount + pos + 1].keyHigh, 0x10 * (leftFill - pos - 1), &leaf[4 * pos], 0x10 * (leftFill - pos - 1));  // src: GUESS (low)
                newCount = leftHalf + 1;
                if (leftFill != 1) crt_memmove_s_0c1d0(leaf, 0x10 * (leftHalf + 1), &leaf[4 * leftFill - 4], 0x10 * (leftHalf + 1));
            } else {
                if (leftFill) crt_memcpy_s_0c240(((Struct_14020ed40_left_el*)left)[leftCount].key, 0x10 * leftFill, leaf, 0x10 * leftFill);  // src: GUESS (low)
                unsigned rest = pos - leftFill;  // src: GUESS (low)
                if (leftFill && rest) crt_memmove_s_0c1d0(leaf, 0x10 * rest, &leaf[4 * leftFill], 0x10 * rest);
                u64 idx = 4 * (pos - (unsigned long long)leftFill);  // src: GUESS (low)
                leaf[idx] = *entry;
                leaf[idx + 1] = entry[1];
                BSFixedString_ctor_b1040(&leaf[idx + 2], entry + 2);
                unsigned tailCount = 0x3e - pos;  // src: GUESS (low)
                unsigned tailStart = rest + 1;  // src: GUESS (low)
                if (pos != tailStart && tailCount) crt_memmove_s_0c1d0(&leaf[4 * tailStart], 0x10 * tailCount, &leaf[4 * pos], 0x10 * tailCount);
                leftBase = (Struct_14020ed40_leftBase*)left;
                newCount = leftHalf + 1;
            }
            leaf[0xff] = newCount | 0x80000000u;
            leftBase->countAndFlags = (leftFill + leftCount) | 0x80000000u;
            ((unsigned long long*)parentKeys)[(parentSlot - 1)] =
                ((unsigned long long)((Struct_14020ed40_leftBase_el*)leftBase)[leftFill + leftCount - 1].keyHigh << 0x20) | ((Struct_14020ed40_leftBase_el*)leftBase)[leftFill + leftCount - 1].keyLow;
            *outSide = 1;
            return 1;
        }
    }
}
