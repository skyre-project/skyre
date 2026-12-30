// name: bnet_std::Functional::CopyableCallable::Copy_14130e0f0  // src: GUESS (confidence: medium) (copies the 16 stored bytes into a new callable and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14130e0f0: copy a1+8 into temp, call sub_14130b8e0, move 16-byte result to *a2, run temp's callback.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14130e0f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e0f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14130e0f0_a1) == 0x10, "Struct_14130e0f0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_0b8e0(void*, void*, __int64, unsigned long long);  // 14130b8e0

namespace {
struct Guard {
    __int64 data;
    void (*fn)(__int64);
    ~Guard() {
        if (fn) fn(data);
    }
};
}

extern "C" __int64* sub_14130e0f0(Struct_14130e0f0_a1* self /* src: GUESS (medium) */, __int64* out /* src: GUESS (medium) */, __int64 buffer /* src: GUESS (medium) */, unsigned __int64 room /* src: GUESS (medium) */) {
    Guard g;
    __m128i src = _mm_loadu_si128((__m128i*)&self->capturedState);
    __int64* functional = (__int64*)bnet_std_Functional_ctor_0b8e0(&g, &src, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
