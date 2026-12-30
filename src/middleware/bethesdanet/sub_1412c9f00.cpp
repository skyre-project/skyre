// name: bnet_std::Functional::CopyableCallable::Copy_1412c9f00  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <stdint.h>

extern "C" __int64* bnet_std_Functional_ctor_c73a0(void* out, __int64* ref, void* buffer, void* room);  // 1412c73a0

namespace {
struct Guard {
    __int64 state;
    __int64 v;
    void (*fn)(__int64);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64* sub_1412c9f00(void* unusedArg /* src: GUESS (low) */, __int64* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    __int64 source = (__int64)out;
    __int64* functional = bnet_std_Functional_ctor_c73a0(&g.v, &source, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
