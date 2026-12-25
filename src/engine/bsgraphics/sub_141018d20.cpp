// name: CopyFloat32ToHalfFloatStrided  // src: GUESS (confidence: medium) (converts float32 to half via F2H with strided src/dst and optional index table)
#include "skd_ints.h"

namespace {
// Struct_141018d20_indexTable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141018d20_indexTable {
    unsigned char _pad_0[0x4];
    unsigned short unk04;  // 04
};
static_assert(sizeof(Struct_141018d20_indexTable) == 0x6, "Struct_141018d20_indexTable layout");
}
// sub_141018d20: convert 'count' float32 values gathered from a strided source (optionally through an index
// table) into IEEE half floats stored with a strided destination; 4x unrolled main loop plus remainder.
// a1 = dst (u16), a2 = dst stride in bytes, a3 = src, a4 = src stride in bytes, a5 = count, a6 = u16 index table or 0.
namespace {
static __forceinline unsigned short F2H(int v) {
    unsigned a = v & 0x7FFFFFFF;
    unsigned r;
    if (a <= 0x47FFEFFFu) {
        unsigned t;
        if (a >= 0x38800000u)
            t = a - 0x38000000u;
        else
            t = ((v & 0x7FFFFF) | 0x800000u) >> (0x71 - (a >> 0x17));
        r = ((t + ((t >> 0xD) & 1) + 0xFFF) >> 0xD) & 0x7FFF;
    } else {
        r = 0x7FFF;
    }
    return r | (((unsigned)v >> 16) & 0x8000);
}
}

extern "C" void sub_141018d20(unsigned short* dst /* src: GUESS (medium) */, unsigned dstStride /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */, unsigned srcStride /* src: GUESS (medium) */, unsigned count /* src: GUESS (high) */, Struct_141018d20_indexTable* indexTable /* src: GUESS (medium) */) {
    int bits;  // src: GUESS (medium) float bit pattern being converted
    unsigned srcStep = srcStride >> 2;  // src: GUESS (medium) source stride in floats
    u64 i = 0;  // src: GUESS (high) loop index
    s64 dstStep = dstStride >> 1;  // src: GUESS (medium) destination stride in u16 elements
    if (count >= 4) {
        int k = 2;  // src: GUESS (low) sequential source index when no table is used
        unsigned lim = count - 3;  // src: GUESS (medium) unrolled loop bound
        unsigned short* idx = &indexTable->unk04;  // src: GUESS (medium) index table cursor
        do {
            int srcIndex;  // src: GUESS (medium) source element index
            srcIndex = indexTable ? idx[-2] : (int)i;
            *(float*)&bits = ((float*)src)[(unsigned)(srcStep * srcIndex)];
            *dst = F2H(bits);
            unsigned short* dst1 = &dst[dstStep];  // src: GUESS (medium) second destination
            srcIndex = indexTable ? idx[-1] : k - 1;
            *(float*)&bits = ((float*)src)[(unsigned)(srcStep * srcIndex)];
            *dst1 = F2H(bits);
            unsigned short* dst2 = &dst1[dstStep];  // src: GUESS (medium) third destination
            srcIndex = indexTable ? idx[0] : k;
            *(float*)&bits = ((float*)src)[(unsigned)(srcStep * srcIndex)];
            *dst2 = F2H(bits);
            unsigned short* dst3 = &dst2[dstStep];  // src: GUESS (medium) fourth destination
            srcIndex = indexTable ? idx[1] : k + 1;
            *(float*)&bits = ((float*)src)[(unsigned)(srcStep * srcIndex)];
            idx += 4;
            *dst3 = F2H(bits);
            i = (unsigned)(i + 4);
            dst = &dst3[dstStep];
            k += 4;
        } while ((unsigned)i < lim);
    }
    if ((unsigned)i < count) {
        unsigned short* idx = &((unsigned short*)indexTable)[i];  // src: GUESS (medium) index table cursor
        s64 remStep = dstStride >> 1;  // src: GUESS (medium) destination stride for the remainder
        do {
            int srcIndex = indexTable ? *idx : (int)i;  // src: GUESS (medium) source element index
            *(float*)&bits = ((float*)src)[(unsigned)(srcStep * srcIndex)];
            ++idx;
            *dst = F2H(bits);
            i = (unsigned)i + 1;
            dst += remStep;
        } while ((unsigned)i < count);
    }
}
