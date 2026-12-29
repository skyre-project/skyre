// name: bnet_std::Functional::CopyableCallable::Copy_1412ca1a0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

extern "C" void* bnet_std_Functional_ctor_c78e0(void* out, void* pp, void* buffer, void* room);  // 1412c78e0

namespace {
struct Guard {
    long long obj;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* sub_1412ca1a0(void* unusedArg /* src: GUESS (low) */, long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    long long* savedOut = out;
    long long* functional = (long long*)bnet_std_Functional_ctor_c78e0(&g, &savedOut, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
