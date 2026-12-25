// name: BTreeLeaf::SplitInsert12  // src: GUESS (confidence: medium) (splits full leaf at 0x2a, inserts entry, writes separator to sepOut; twin of BTreeLeaf::SplitInsert )
// sub_1402108b0 -- B-tree leaf split for the DL/IL directory tree (DAT_1421a3e90); twin of sub_140210720 for 12-byte
// leaf entries {u32 index, u32 id, u32 offset} (leaf capacity 0x54). Moves the upper half of full leaf `a2` into the
// fresh leaf `a1` while inserting entry `a3` at position `a4`; flags (+0x3fc) become 0x8000002b/0x8000002a in the
// node that got the extra entry / the other one; writes the separator key ((index << 32) | id of the last entry of the
// left node) to *a5 and returns a5. Requested by hosts2.
#include <string.h>  // inline memmove_s (the errno/invalid-parameter checks around memmove)
#include "skd_ints.h"
extern "C" int crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240

extern "C" unsigned long long* sub_1402108b0(unsigned* freshLeaf /* src: GUESS (medium) */, unsigned* fullLeaf /* src: GUESS (medium) */, unsigned* newEntry /* src: GUESS (medium) */, unsigned insertPos /* src: GUESS (medium) */, unsigned long long* sepOut /* src: GUESS (medium) */) {
    s64 pos = insertPos;  // src: GUESS (medium) -- insert index, widened
    s64 posWide = insertPos;  // src: GUESS (medium) -- second copy of insert index, kept as 64-bit
    unsigned long long sepLow;  // src: GUESS (medium) -- low half of separator key
    unsigned long long sepHigh;  // src: GUESS (medium) -- high half of separator key
    if (insertPos < 0x2a) {
        // new entry goes into the left (full) node; right half moves to fresh leaf
        crt_memcpy_s_0c240(freshLeaf, 0x1f8, fullLeaf + 0x7e, 0x1f8);
        if ((int)pos != 0x2a) {
            unsigned moveBytes = 0xc * (0x2a - (unsigned)pos);  // src: GUESS (high) -- bytes to shift up
            unsigned* moveSrc = &fullLeaf[3 * pos];  // src: GUESS (high) -- shift source
            memmove_s(moveSrc + 3, moveBytes, moveSrc, moveBytes);
        }
        unsigned* slot = &fullLeaf[3 * pos];  // src: GUESS (high) -- insertion slot
        *slot = *newEntry;
        slot[1] = newEntry[1];
        slot[2] = newEntry[2];
        fullLeaf[0xff] = 0x8000002b;
        freshLeaf[0xff] = 0x8000002a;
        sepHigh = fullLeaf[0x7f];
        sepLow = (unsigned long long)fullLeaf[0x7e] << 0x20;
    } else {
        // new entry goes into the fresh (right) node
        unsigned rightCount = insertPos - 0x2a;  // src: GUESS (high) -- entries placed past the split point
        if (insertPos != 0x2a) crt_memcpy_s_0c240(freshLeaf, 0xc * rightCount, fullLeaf + 0x7e, 0xc * rightCount);
        unsigned* slot2 = &freshLeaf[3 * (unsigned long long)rightCount];  // src: GUESS (high) -- insertion slot
        *slot2 = *newEntry;
        slot2[1] = newEntry[1];
        slot2[2] = newEntry[2];
        if (rightCount != 0x2a) crt_memcpy_s_0c240(&freshLeaf[3 * (unsigned long long)(rightCount + 1)], 0xc * (0x2a - rightCount), &fullLeaf[3 * posWide], 0xc * (0x2a - rightCount));
        fullLeaf[0xff] = 0x8000002a;
        freshLeaf[0xff] = 0x8000002b;
        sepLow = fullLeaf[0x7c];
        sepHigh = (unsigned long long)fullLeaf[0x7b] << 0x20;
    }
    *sepOut = sepHigh | sepLow;
    return sepOut;  // src: GUESS (low)
}
