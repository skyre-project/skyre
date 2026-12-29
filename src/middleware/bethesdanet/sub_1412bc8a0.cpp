// name: bnet_std::Functional::CopyableCallable::Copy_1412bc8a0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bc8a0: call sub_1412bafe0, move 16-byte result into *a2 (zeroing source), run guard deleter.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>

namespace {
struct Guard {
    unsigned long long p;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(p);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_bafe0(void* a, void* b, void* c, unsigned long long d);  // 1412bafe0

extern "C" unsigned long long* sub_1412bc8a0(void* unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* savedOut = out;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_bafe0(&g, &savedOut, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
