// name: ByteSwapDWordArray  // src: GUESS (confidence: medium) (swaps bytes within each 32-bit word of a buffer in place, count=a2/4; havok Save/Load callers sugges)
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_141095180_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141095180_ret {
    unsigned char _pad_0[0x1];
    unsigned char unk01;  // 01
};
static_assert(sizeof(Struct_141095180_ret) == 0x2, "Struct_141095180_ret layout");
}
extern "C" unsigned long long sub_141095180(long long buffer /* src: GUESS (medium) */, int byteCount /* src: GUESS (medium) */, __m128i* saved /* src: GUESS (low) */) {
    unsigned long long ret;  // src: GUESS (low)
    u64 wordCount;  // src: GUESS (medium)
    unsigned char* bytePtr;  // src: GUESS (medium)
    u64 remaining;  // src: GUESS (medium)
    unsigned char tmpHi;  // src: GUESS (low)
    unsigned char tmpLo;  // src: GUESS (low)
    __m128i savedVec;  // src: GUESS (low)
    u64 remaining2;  // src: GUESS (low)
    unsigned char tmp1;  // src: GUESS (low)
    unsigned char tmp2;  // src: GUESS (low)
    ret = (unsigned int)(byteCount / 4);
    wordCount = (unsigned int)ret;
    if ((unsigned int)ret) {
        bytePtr = (unsigned char*)(buffer + 2);
        remaining = (unsigned int)ret;
        do {
            tmpHi = bytePtr[-2];
            bytePtr[-2] = bytePtr[1];
            bytePtr[1] = tmpHi;
            ret = *bytePtr;
            tmpLo = bytePtr[-1];
            bytePtr[-1] = ret;
            *bytePtr = tmpLo;
            bytePtr += 4;
            --remaining;
        } while (remaining);
    }
    savedVec = _mm_loadu_si128(saved);
    if ((unsigned int)wordCount) {
        ret = buffer + 2;
        remaining2 = wordCount;
        do {
            tmp1 = *(unsigned char*)(ret - 2);
            *(unsigned char*)(ret - 2) = ((Struct_141095180_ret*)ret)->unk01;
            ((Struct_141095180_ret*)ret)->unk01 = tmp1;
            tmp2 = *(unsigned char*)(ret - 1);
            *(unsigned char*)(ret - 1) = *(unsigned char*)ret;
            *(unsigned char*)ret = tmp2;
            ret += 4;
            --remaining2;
        } while (remaining2);
    }
    _mm_storeu_si128(saved, savedVec);
    return ret;  // src: GUESS (low)
}
