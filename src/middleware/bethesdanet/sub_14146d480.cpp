// name: bnet_std::Functional::Callable::Call_StartJob_14146d480  // src: GUESS (confidence: medium) (passes its arguments on to the connection's StartJob)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_14146d480_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146d480_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146d480_self) == 0x18, "Struct_14146d480_self layout");
}

extern "C" void* bnet_Connection_Start_Forward_87800(void* self, void* out, void* v, void* runner, long long source);  // 141487800

// fwdwidth fix: retail forwards r9 untouched (no 32-bit op) into sub_141487800 -> sub_1414809a0 (mov rdi,r9 qword), which uses it as a 64-bit pointer -- widened from int.
extern "C" void* sub_14146d480(Struct_14146d480_self* self, void* out, const __m128i* argument /* src: GUESS (medium) */, void* runner /* src: GUESS (medium) */, long long source /* src: GUESS (medium) */) {
    __m128i argumentCopy = *argument;
    bnet_Connection_Start_Forward_87800(&self->unk10, out, &argumentCopy, runner, source);
    return out;
}
