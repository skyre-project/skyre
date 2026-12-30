// name: bnet_std::Functional::CopyableCallable::Copy_1414830f0  // src: GUESS (confidence: medium) (copies the 16 stored bytes into a new callable and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a 16-byte pair out of a1+8 via sub_14147e520, moves the result into *a2, zeroes the source, runs the stored deleter.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1414830f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414830f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414830f0_a1) == 0x10, "Struct_1414830f0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_7e520(void* out, void* in, long long buffer, unsigned long long room);  // 14147e520

namespace {
struct Pr {
    long long p;
    long long d;
};
struct Guard {
    Pr p;
    ~Guard() {
        if (p.d)
            ((void (*)(long long))p.d)(p.p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_1414830f0(Struct_1414830f0_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, long long buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    __m128i sourceCopy = _mm_loadu_si128((const __m128i*)&self->capturedState);
    Guard g;
    Pr* functional = (Pr*)bnet_std_Functional_ctor_7e520(&g.p, &sourceCopy, buffer, room);
    out[0] = functional->p;
    out[1] = functional->d;
    functional->p = 0;
    functional->d = 0;
    return out;
}
