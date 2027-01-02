// name: bnet_std::Functional::Callable::Call_StartJob_14146d480  // src: GUESS (confidence: medium) (passes its arguments on to the connection's StartJob)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_14146d480_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146d480_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146d480_a1) == 0x18, "Struct_14146d480_a1 layout");
}

extern "C" void bnet_Connection_Start_Forward_87800(char* a, long long b, void* c, long long d, long long e);  // 141487800

extern "C" long long sub_14146d480(Struct_14146d480_a1* self /* src: GUESS (medium) */, long long out /* src: GUESS (medium) */, void* argument /* src: GUESS (medium) */, long long extra /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    __m128 v = _mm_loadu_ps((float*)argument);
    bnet_Connection_Start_Forward_87800((char*)&self->unk10, out, &v, extra, callback);
    return out;
}
