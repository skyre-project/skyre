// BSLODMultiIndexTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLODMultiIndexTriShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLODMultiIndexTriShape.cpp.
#include "types/BSLODMultiIndexTriShape.h"

// sub_14158a8e0  name: BSLODMultiIndexTriShape::GetStartIndex  // src: FO4_PDB (?GetStartIndex@BSLODMultiIndexTriShape@@QEBAIII@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 10.5)
unsigned int BSLODMultiIndexTriShape::GetStartIndex(unsigned int idx /* src: GUESS (medium) */) {
    SKD_FN(14158a8e0);
    unsigned int bits = this->lodMode;  // src: GUESS (medium) byte at +0x108 used as flag set
    unsigned int sum = 0;  // src: GUESS (low)
    if (bits & 0x80) {
        unsigned int count = bits & 0x7F;  // src: GUESS (medium) low 7 bits are a slot count
        unsigned int sumA = 0, sumB = 0, pairCount = 0;  // src: GUESS (low)
        if (count >= 2) {
            unsigned int* p = (unsigned int*)((char*)this + (idx + 0x78) * 4);  // src: GUESS (medium) walks dword pairs
            unsigned int n = ((count - 2) >> 1) + 1;  // src: GUESS (medium) number of pair iterations
            pairCount = 2 * n;
            do {
                sumA += p[-2];
                sumB += p[0];
                p += 4;
                --n;
            } while (n);
        }
        if (pairCount < count)
            sum = *(unsigned int*)((char*)this + (idx + 2 * pairCount) * 4 + 0x1d8);
        sum += sumB + sumA;
    }
    return 3 * sum;
}
