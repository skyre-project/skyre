// name: bnet::BethesdaNetClientHandle::StartReceive  // src: GUESS (confidence: low) (copies 16-byte *a3 to a local, forwards to bnet::SecureSocketHandle::StartTask(this+0x10, a2, &tmp, a4, a5, a6); returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14146b9b0: copies 16-byte *a3 to a local, forwards to sub_141486f30(this+0x10, a2, &tmp, a4, a5, a6); returns a2.
#include <intrin.h>

namespace {
// Struct_14146b9b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146b9b0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146b9b0_a1) == 0x18, "Struct_14146b9b0_a1 layout");
}

extern "C" void bnet_SecureSocketHandle_StartTask(void* self, __int64 result, void* values, long long a4, __int64 a5, __int64 a6);  // 141486f30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14146b9b0(Struct_14146b9b0_a1* self /* src: GUESS (medium) */, __int64 out /* src: GUESS (medium) */, const float* a3, long long extraA /* src: GUESS (medium) */, __int64 extraB /* src: GUESS (medium) */, __int64 extraC /* src: GUESS (medium) */) {
    __m128 valuesCopy = _mm_loadu_ps(a3);
    bnet_SecureSocketHandle_StartTask(&self->unk10, out, &valuesCopy, extraA, extraB, extraC);
    return out;
}
