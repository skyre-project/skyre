// name: bnet_std::Functional::CopyableCallable::Copy_1412bc900  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
#include <windows.h>

extern "C" void* bnet_std_Functional_ctor_bb0a0(void* out, void* pp, void* a3, void* a4);  // 1412bb0a0

namespace {
struct Guard {
    long long v;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

// sub_1412bc900: move 16-byte result of sub_1412bb0a0 into *a2, clear source, run guard cleanup, return a2
extern "C" void** sub_1412bc900(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* a3, void* a4) {
    Guard g;
    void** pp = out;
    void** functional = (void**)bnet_std_Functional_ctor_bb0a0(&g, &pp, a3, a4);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
