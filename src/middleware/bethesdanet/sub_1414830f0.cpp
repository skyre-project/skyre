// name: bnet_std::Functional::CopyableCallable::Copy_1414830f0  // src: GUESS (confidence: medium) (copies the 16 stored bytes into a new callable and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a 16-byte pair out of a1+8 via sub_14147e520, moves the result into *a2, zeroes the source, runs the stored deleter.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <intrin.h>
#include <stdint.h>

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
extern "C" long long* sub_1414830f0(bnet__CapturingCallable* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, long long buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    __m128i sourceCopy = _mm_loadu_si128((const __m128i*)&self->capturedState);
    Guard g;
    Pr* functional = (Pr*)bnet_std_Functional_ctor_7e520(&g.p, &sourceCopy, buffer, room);
    out[0] = functional->p;
    out[1] = functional->d;
    functional->p = 0;
    functional->d = 0;
    return out;
}
