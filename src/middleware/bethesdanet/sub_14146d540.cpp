#include <intrin.h>

namespace {
// Struct_14146d540_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146d540_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146d540_a1) == 0x18, "Struct_14146d540_a1 layout");
}

extern "C" void sub_14147c140(char* a, long long b, void* c, long long d, long long e);

extern "C" long long sub_14146d540(Struct_14146d540_a1* a1, long long a2, void* a3, long long a4, long long callback /* src: GUESS (medium) */) {
    __m128 v = _mm_loadu_ps((float*)a3);
    sub_14147c140((char*)&a1->unk10, a2, &v, a4, callback);
    return a2;
}
