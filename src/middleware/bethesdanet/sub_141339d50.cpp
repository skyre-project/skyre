// name: bnet_std::Functional::CopyableCallable::Copy_141339d50  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <stdint.h>

extern "C" void** bnet_std_Functional_ctor_33230(void** a1, long long a2, void** a3, unsigned long long a4);  // 141333230

namespace {
struct Guard {
    void* ctx;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(ctx);
    }
};
}

// Calls sub_141333230 into a guard temp, moves the 16-byte result into *a2, clears the source, runs guard cleanup.
extern "C" void** sub_141339d50(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* a3, unsigned long long a4) {
    Guard g;
    void** savedOut = out;
    void** functional = bnet_std_Functional_ctor_33230((void**)&g, (long long)&savedOut, (void**)a3, a4);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
