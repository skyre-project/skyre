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

extern "C" void* bnet_SecureSocketHandle_StartTask(void*, void*, void*, void*, void*, void*);  // 141486f30

// fwdwidth fix: retail forwards r9 untouched (no 32-bit op) into sub_141486f30 -> sub_141480100, which uses it as a 64-bit pointer -- widened from int.
extern "C" void* sub_14146b9b0(Struct_14146b9b0_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (low) */, const void* argument /* src: GUESS (medium) */, void* buffer /* src: GUESS (low) */, void* size /* src: GUESS (low) */, void* onDone /* src: GUESS (medium) */) {
    __m128i copy = *(const __m128i*)argument;
    bnet_SecureSocketHandle_StartTask(&self->unk10, out, &copy, buffer, size, onDone);
    return out;
}
