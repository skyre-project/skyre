// name: bnet_std::Functional::Callable::Call_StartJob_14146b970  // src: GUESS (confidence: medium) (passes its arguments on to the connection's StartJob)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_14146b970_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146b970_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146b970_self) == 0x18, "Struct_14146b970_self layout");
}

extern "C" void bnet_Connection_Start_Forward_86ef0(void* self, long long a2, void* p, void* runner, long long source);  // 141486ef0

// fwdwidth fix: retail forwards r9 untouched (no 32-bit op) into sub_141486ef0 -> sub_14147ff10 (mov r14,r9 qword), which uses it as a 64-bit pointer -- widened from int.
extern "C" long long sub_14146b970(Struct_14146b970_self* self, long long out /* src: GUESS (low) */, __m128i* argument /* src: GUESS (medium) */, void* runner /* src: GUESS (medium) */, long long source /* src: GUESS (medium) */) {
    __m128i argumentCopy = *argument;
    bnet_Connection_Start_Forward_86ef0(&self->unk10, out, &argumentCopy, runner, source);
    return out;
}
