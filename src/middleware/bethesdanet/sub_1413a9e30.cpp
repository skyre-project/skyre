// name: bnet_std::Functional::CopyableCallable::Copy_1413a9e30  // src: GUESS (confidence: medium) (copies the 16 stored bytes into a new callable and returns it)
// sub_1413a9e30: move 16-byte payload from a1+8 via sub_1413a7090 into *a2, clear source, run temp's callback, return a2.
#include <intrin.h>

namespace {
// Struct_1413a9e30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a9e30_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413a9e30_a1) == 0x10, "Struct_1413a9e30_a1 layout");
}

extern "C" long long* bnet_std_Functional_ctor_a7090(void* out, void* src, long long, unsigned long long);  // 1413a7090

namespace {
struct Tmp {
    long long a;
    void (*f)(long long);
    ~Tmp() {
        if (f) f(a);
    }
};
}

extern "C" long long* sub_1413a9e30(Struct_1413a9e30_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, long long buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    __m128i v = _mm_loadu_si128((__m128i*)&self->capturedState);
    _mm_storeu_si128((__m128i*)&t, v);
    long long* p = bnet_std_Functional_ctor_a7090(&t, &v, buffer, room);
    out[0] = p[0];
    out[1] = p[1];
    p[0] = 0;
    p[1] = 0;
    return out;
}
