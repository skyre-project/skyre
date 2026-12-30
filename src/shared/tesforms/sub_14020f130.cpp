// name: BTree_RebalanceLeafOnInsert  // src: GUESS (confidence: medium) (full leaf redistributes into right or left sibling, updates parent separator, sets outCase 0/1/2)
// sub_14020f130 -- B-tree leaf rebalance on insert for the DL/IL directory tree (DAT_1421a3e90); twin of sub_14020ed40
// for 12-byte leaf entries {u32 index, u32 id, u32 offset} (capacity 0x54). Leaf `a3` is full and entry `a4` must go in
// at position a5. If the right sibling `a2` has room (a missing sibling counts as full), redistribute half the surplus
// into it, update the parent `a6` separator at slot a7 and set *a8 = 2; else if the left sibling `a1` has fewer entries
// than the right one, shift entries into it, update the separator at slot a7-1 and set *a8 = 1. Otherwise *a8 = 0 and
// returns 0. Separator key = (entry.index << 32) | entry.id. Requested by hosts2.
#include <string.h>  // inline memmove_s (the errno/invalid-parameter checks around memmove)
#include "skd_ints.h"

namespace {
// Struct_14020f130_entry_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14020f130_entry_el {
    unsigned char leafEntry[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14020f130_leftLeaf_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020f130_leftLeaf_el {
    unsigned int keyHigh;                 // 00  src: GUESS (medium)
    unsigned int keyLow;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_14020f130_leftLeaf_el) == 0xC, "Struct_14020f130_leftLeaf_el layout");
}

namespace {
// Struct_14020f130_leftLeaf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020f130_leftLeaf {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020f130_leftLeaf) == 0x400, "Struct_14020f130_leftLeaf layout");
}
extern "C" int crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0

extern "C" char sub_14020f130(Struct_14020f130_leftLeaf* leftLeaf /* src: GUESS (high) */, unsigned* rightLeaf /* src: GUESS (high) */, unsigned* leaf /* src: GUESS (high) */, unsigned* entry /* src: GUESS (high) */, unsigned pos /* src: GUESS (high) */, char* parentSeps /* src: GUESS (high) */, unsigned sepSlot /* src: GUESS (high) */, unsigned* outCase /* src: GUESS (high) */) {
    char* leftBase = (char*)leftLeaf;  // src: GUESS (medium) same pointer as leftLeaf, kept for the later reads
    unsigned leftCount;  // src: GUESS (medium) count at +0x3fc of left sibling
    unsigned rightCount;  // src: GUESS (medium) count at a2[0xff] of right sibling
    if (leftLeaf)
        leftCount = leftLeaf->entryCount & 0x7fffffffu;
    else
        leftCount = 0x54;  // src: GUESS (low)
    if (rightLeaf)
        rightCount = rightLeaf[0xff] & 0x7fffffffu;
    else
        rightCount = 0x54;  // src: GUESS (low)
    if (rightCount < 0x54) {
        unsigned half = (rightCount + 0x54) >> 1;  // src: GUESS (medium) midpoint of the two counts
        unsigned shiftCount = 0x54 - half;  // src: GUESS (medium) entries that stay in right sibling
        if (shiftCount && rightCount) crt_memmove_s_0c1d0(&rightLeaf[3 * (unsigned long long)shiftCount], 0xc * rightCount, rightLeaf, 0xc * rightCount);  // src: GUESS (low)
        if (pos > half) {
            unsigned offsetInRight = pos - half - 1;  // src: GUESS (medium) slot of new entry inside right sibling
            if (pos - half != 1) {
                crt_memcpy_s_0c240(rightLeaf, 0xc * offsetInRight, &leaf[3 * (unsigned long long)(half + 1)], 0xc * offsetInRight);
                offsetInRight = pos - half - 1;
            }
            unsigned* dstEntry = &rightLeaf[3 * (unsigned long long)offsetInRight];  // src: GUESS (medium) destination for new entry
            *dstEntry = *entry;
            dstEntry[1] = entry[1];
            dstEntry[2] = entry[2];
            if (0x54 != pos)
                crt_memcpy_s_0c240(&rightLeaf[3 * (unsigned long long)(pos - half)], 0xc * (0x54 - pos), &leaf[3 * (unsigned long long)pos], 0xc * (0x54 - pos));
        } else {
            if (shiftCount) crt_memcpy_s_0c240(rightLeaf, 0xc * shiftCount, &leaf[3 * (unsigned long long)half], 0xc * shiftCount);
            if (half != pos) {
                unsigned moveBytes = 0xc * (half - pos);  // src: GUESS (medium) bytes to shift in leaf
                unsigned* shiftSrc = &leaf[3 * (unsigned long long)pos];  // src: GUESS (medium) start of shifted block
                memmove_s(shiftSrc + 3, moveBytes, shiftSrc, moveBytes);
            }
            unsigned* insertAt = &leaf[3 * (unsigned long long)pos];  // src: GUESS (medium) slot for new entry in leaf
            *insertAt = *entry;
            insertAt[1] = entry[1];
            insertAt[2] = entry[2];
        }
        leaf[0xff] = (half + 1) | 0x80000000u;
        rightLeaf[0xff] = (shiftCount + rightCount) | 0x80000000u;
        ((unsigned long long*)parentSeps)[sepSlot] =
            (unsigned)leaf[3 * (unsigned long long)half + 1] | ((unsigned long long)(unsigned)leaf[3 * (unsigned long long)half] << 0x20);
        *outCase = 2;
        return 1;
    } else {
        if (leftCount >= rightCount) {
            *outCase = 0;
            return 0;
        } else {
            unsigned splitLeft = (leftCount + 0x54) >> 1;  // src: GUESS (medium) midpoint of the two counts
            unsigned splitRight = 0x54 - splitLeft;  // src: GUESS (medium) entries kept in leaf
            unsigned newSep;  // src: GUESS (medium) count stored into leaf after shift
            if (0x54 - splitLeft > pos) {
                if (pos) crt_memcpy_s_0c240(&((Struct_14020f130_leftLeaf_el*)leftLeaf)[leftCount].keyHigh, 0xc * pos, leaf, 0xc * pos);  // src: GUESS (low)
                unsigned* newEntry = (unsigned*)&((Struct_14020f130_entry_el*)leftBase)[(leftCount + pos)];  // src: GUESS (medium) new entry slot in left sibling
                *newEntry = *entry;
                newEntry[1] = entry[1];
                newEntry[2] = entry[2];
                if (splitRight - pos != 1)
                    crt_memcpy_s_0c240((char*)&((Struct_14020f130_entry_el*)leftBase)[(leftCount + pos + 1)], 0xc * (splitRight - pos - 1), &leaf[3 * (unsigned long long)pos], 0xc * (splitRight - pos - 1));  // src: GUESS (low)
                newSep = splitLeft + 1;
                if (splitRight != 1) crt_memmove_s_0c1d0(leaf, 0xc * (splitLeft + 1), &leaf[3 * (unsigned long long)(splitRight - 1)], 0xc * (splitLeft + 1));
            } else {
                if (splitRight) crt_memcpy_s_0c240(&((Struct_14020f130_leftLeaf_el*)leftLeaf)[leftCount].keyHigh, 0xc * splitRight, leaf, 0xc * splitRight);  // src: GUESS (low)
                unsigned remain = pos - splitRight;  // src: GUESS (medium) entries left after the moved block
                if (splitRight && remain) crt_memmove_s_0c1d0(leaf, 0xc * remain, &leaf[3 * (unsigned long long)splitRight], 0xc * remain);
                u64 slot = 3 * (pos - (unsigned long long)splitRight);  // src: GUESS (medium) offset of new entry in leaf
                leaf[slot] = *entry;
                leaf[slot + 1] = entry[1];
                leaf[slot + 2] = entry[2];
                unsigned tailCount = 0x54 - pos;  // src: GUESS (medium) entries after the new one
                unsigned shiftStart = remain + 1;  // src: GUESS (medium) first slot of the tail block
                if (pos != shiftStart && tailCount) crt_memmove_s_0c1d0(&leaf[3 * (unsigned long long)shiftStart], 0xc * tailCount, &leaf[3 * (unsigned long long)pos], 0xc * tailCount);
                leftLeaf = (Struct_14020f130_leftLeaf*)leftBase;
                newSep = splitLeft + 1;
            }
            leaf[0xff] = newSep | 0x80000000u;
            leftLeaf->entryCount = (splitRight + leftCount) | 0x80000000u;
            ((unsigned long long*)parentSeps)[(sepSlot - 1)] =
                ((unsigned long long)((Struct_14020f130_leftLeaf_el*)leftLeaf)[splitRight + leftCount - 1].keyHigh << 0x20) | ((Struct_14020f130_leftLeaf_el*)leftLeaf)[splitRight + leftCount - 1].keyLow;
            *outCase = 1;
            return 1;
        }
    }
}
