// sub_14146ba30: copies 16 bytes from *a3 to a local, forwards to sub_14147bb00(this+0x10, a2, &local, a4, a5, a6), returns a2.
#include <intrin.h>

namespace {
// Struct_14146ba30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146ba30_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146ba30_a1) == 0x18, "Struct_14146ba30_a1 layout");
}

extern "C" void sub_14147bb00(void* self, __int64 result, void* values, long long a4, __int64 a5, __int64 a6);

extern "C" __int64 sub_14146ba30(Struct_14146ba30_a1* a1, __int64 a2, const float* a3, long long a4, __int64 a5, __int64 a6) {
    __m128 v8 = _mm_loadu_ps(a3);
    sub_14147bb00(&a1->unk10, a2, &v8, a4, a5, a6);
    return a2;
}
