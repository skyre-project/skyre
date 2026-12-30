// name: bnet_std::Functional::Callable::Call_StartJob_14146d4c0  // src: GUESS (confidence: medium) (passes its arguments on to the connection's StartJob)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14146d4c0: copies a 16-byte value from *a3 and forwards to sub_141487840 with self+0x10; returns a2.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14146d4c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146d4c0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146d4c0_a1) == 0x18, "Struct_14146d4c0_a1 layout");
}

extern "C" void* bnet_Connection_Start_Forward_87840(void** socketRef, void* a2, __m128i* argument, void* runner, void* source);  // 141487840

extern "C" void* sub_14146d4c0(Struct_14146d4c0_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (low) */, __m128i* argument /* src: GUESS (medium) */, void* runner /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    __m128i argumentCopy = *argument;
    bnet_Connection_Start_Forward_87840((void**)&self->unk10, out, &argumentCopy, runner, source);
    return out;
}
