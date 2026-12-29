// name: hkQsTransform::setFromTransform_ReportSkew  // src: GUESS (confidence: medium) (hkMatrixDecomposition::decomposeMatrix, stores translation, rotation and scale and whether there was no skew)
// sub_140aa83c0: copies 3x16-byte result from sub_140aaf910 into *a1, stores (flag==0) to *a2, returns a2.
#include <intrin.h>

extern "C" void hkMatrixDecomposition_decomposeMatrix(void* out, void* tmp);  // 140aaf910

namespace {
struct Tmp {
    __m128i w[3];
    char pad;
    unsigned char flag;
    char rest[0xf0 - 0x32];  // retail: rsp+0x20 .. rsp+0x110; sub_140aaf910 fills 0xf0 bytes
};
static_assert(sizeof(Tmp) == 0xf0, "Tmp");
}

extern "C" bool* sub_140aa83c0(__m128i* a1, bool* out /* src: GUESS (medium) */, __int64 matrix /* src: GUESS (medium) */) {
    Tmp v8;
    hkMatrixDecomposition_decomposeMatrix((void*)matrix, &v8);
    bool zf = v8.flag == 0;
    __m128i w1 = v8.w[1];
    *a1 = v8.w[0];
    a1[2] = v8.w[2];
    *out = zf;
    a1[1] = w1;
    return out;
}
