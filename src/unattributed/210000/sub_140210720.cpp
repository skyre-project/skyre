#include "skd_ints.h"
// name: BTreeLeaf::SplitInsert  // src: GUESS (confidence: medium) (leaf split with entry insert)
// sub_140210720 -- B-tree leaf split: move the upper half of leaf `srcLeaf` (0x3e max 16-byte entries {hi,lo,BSFixedString})
// into the fresh leaf `dstLeaf` while inserting entry `entry` at position `insertPos`; flags (+0x3fc) become 0x80000020/0x8000001f in
// the lower/upper node; writes the new separator key (last key of the left node) to *separatorOut and returns separatorOut.
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" unsigned long long* sub_140210720(unsigned* dstLeaf /* src: GUESS (medium) */, unsigned* srcLeaf /* src: GUESS (medium) */, unsigned* entry /* src: GUESS (medium) */, unsigned insertPos /* src: GUESS (medium) */, unsigned long long* separatorOut /* src: GUESS (medium) */) {
    s64 pos = insertPos;  // src: GUESS (medium)
    s64 posCopy = insertPos;  // src: GUESS (medium)
    unsigned long long sepHi;  // src: GUESS (low)
    unsigned long long sepLo;  // src: GUESS (low)
    if (insertPos < 0x1f) {
        // entry goes into the left leaf; shift the tail of srcLeaf right by one slot
        crt_memcpy_s_0c240(dstLeaf, 0x1f0, srcLeaf + 0x7c, 0x1f0);
        if ((int)pos != 0x1f) {
            unsigned remainingBytes = 0x10 * (0x1f - (unsigned)pos);  // src: GUESS (medium)
            unsigned* srcTail = &srcLeaf[4 * (unsigned)pos];  // src: GUESS (medium)
            if (remainingBytes) {
                // CRT invalid-parameter guard before the overlapping move
                if (srcTail == (unsigned*)0xfffffffffffffff0ull || !srcTail) {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                } else {
                    crt_memmove(srcTail + 4, srcTail, remainingBytes);
                }
            }
        }
        unsigned* newSlot = &srcLeaf[4 * pos];  // src: GUESS (medium)
        *newSlot = *entry;
        newSlot[1] = entry[1];
        BSFixedString_ctor_b1040(newSlot + 2, entry + 2);
        srcLeaf[0xff] = 0x80000020;
        dstLeaf[0xff] = 0x8000001f;
        sepHi = srcLeaf[0x7d];
        sepLo = (unsigned long long)srcLeaf[0x7c] << 0x20;
    } else {
        // entry goes into the new leaf; copy the overflow entries across
        unsigned upperCount = insertPos - 0x1f;  // src: GUESS (medium)
        if (insertPos != 0x1f) crt_memcpy_s_0c240(dstLeaf, 0x10 * upperCount, srcLeaf + 0x7c, 0x10 * upperCount);
        unsigned* upperSlot = &dstLeaf[4 * upperCount];  // src: GUESS (medium)
        *upperSlot = *entry;
        upperSlot[1] = entry[1];
        BSFixedString_ctor_b1040(upperSlot + 2, entry + 2);
        if (upperCount != 0x1f) crt_memcpy_s_0c240(&dstLeaf[4 * upperCount + 4], 0x10 * (0x1f - upperCount), &srcLeaf[4 * posCopy], 0x10 * (0x1f - upperCount));
        srcLeaf[0xff] = 0x8000001f;
        dstLeaf[0xff] = 0x80000020;
        sepLo = srcLeaf[0x79];
        sepHi = (unsigned long long)srcLeaf[0x78] << 0x20;
    }
    *separatorOut = sepHi | sepLo;
    return separatorOut;  // src: GUESS (low)
}
