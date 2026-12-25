// name: bnet_std::Functional::CopyableCallable::Copy_1412ca2c0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
struct Guard {
    long long arg;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(arg);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_c7b60(void* out, void* in, void* a3, unsigned long long a4);  // 1412c7b60

extern "C" long long* sub_1412ca2c0(void* unusedArg /* src: GUESS (low) */, long long* out /* src: GUESS (medium) */, void* a3, unsigned long long a4) {
    Guard g;
    long long* savedOut = out;
    long long* functional = (long long*)bnet_std_Functional_ctor_c7b60(&g, &savedOut, a3, a4);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
