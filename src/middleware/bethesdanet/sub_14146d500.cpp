// name: bnet_std::Functional::Callable::Call_StartJob_14146d500  // src: GUESS (confidence: medium) (passes its arguments on to the connection's StartJob)
#include <intrin.h>

namespace {
// Struct_14146d500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146d500_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146d500_a1) == 0x18, "Struct_14146d500_a1 layout");
}

extern "C" void bnet_SocketOperation_StartSend_7c000(void* a, __int64 b, void* c, void** d, __int64 e);  // 14147c000

// fwdwidth fix: retail forwards r9 untouched (no 32-bit op) into sub_14147c000 (mov r15,r9; mov rax,[r15]), which uses it as a 64-bit pointer -- widened from int.
extern "C" __int64 sub_14146d500(Struct_14146d500_a1* self /* src: GUESS (medium) */, __int64 out /* src: GUESS (low) */, __m128i* argument /* src: GUESS (medium) */, void** callable /* src: GUESS (medium) */, __int64 extraArg /* src: GUESS (medium) */) {
    __m128i v = _mm_loadu_si128(argument);
    bnet_SocketOperation_StartSend_7c000(&self->unk10, out, &v, callable, extraArg);
    return out;
}
