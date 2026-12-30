// name: bnet_std::Functional::Callable::Call_StartJob_14146b9f0  // src: GUESS (confidence: medium) (passes its arguments on to the connection's StartJob)
// sub_14146b9f0: copies *a3 to a local, forwards to sub_14147b9b0(this+0x10, a2, &local, a4, a5), returns a2.
#include <intrin.h>

namespace {
// Struct_14146b9f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146b9f0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146b9f0_a1) == 0x18, "Struct_14146b9f0_a1 layout");
}
extern "C" void sub_14147b9b0(void* self, long long result, void* unk70, void** unk60, long long callback);
// fwdwidth fix: retail forwards r9 untouched (no 32-bit op) into sub_14147b9b0 (mov r15,r9; mov rax,[r15]), which uses it as a 64-bit pointer -- widened from int.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14146b9f0(Struct_14146b9f0_a1* self /* src: GUESS (medium) */, long long out /* src: GUESS (low) */, __m128i* argument /* src: GUESS (medium) */, void** target /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    __m128i argumentCopy = *argument;
    sub_14147b9b0(&self->unk10, out, &argumentCopy, target, callback);
    return out;
}
