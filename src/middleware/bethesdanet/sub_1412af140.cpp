// name: bnet_std::Functional::CopyableCallable::Copy_1412af140  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412af140: call sub_1412a95e0, move its 16-byte result into *a2, zero the source, run the stored callback.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* bnet_std_Functional_ctor_a95e0(void* out, void** pv, void* a3, unsigned long long a4);  // 1412a95e0

namespace {
struct Tmp {
    unsigned long long v7;
    void (*fn)(unsigned long long);
    ~Tmp() {
        if (fn) fn(v7);
    }
};
}

extern "C" void* sub_1412af140(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* a3, unsigned long long a4) {
    Tmp t;
    void* savedOut = out;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_a95e0(&t, &savedOut, a3, a4);
    ((unsigned long long*)out)[0] = functional[0];
    ((unsigned long long*)out)[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
