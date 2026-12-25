// name: bnet_std::Functional::CopyableCallable::Copy_1412c9fc0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c9fc0: move a 2-qword pair out of sub_1412c7520's result into *a2, then run the guarded cleanup callback.
#include <windows.h>

extern "C" void** bnet_std_Functional_ctor_c7520(void** a1, void* a2, void** a3, unsigned long long a4);  // 1412c7520

namespace {
struct Guard {
    __int64 v;
    void (*f)(__int64);
    ~Guard() {
        if (f) f(v);
    }
};
}

extern "C" void** sub_1412c9fc0(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void** a3, unsigned long long a4) {
    Guard g;
    void** savedOut = out;
    void** functional = bnet_std_Functional_ctor_c7520((void**)&g, &savedOut, a3, a4);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = nullptr;
    functional[1] = nullptr;
    return out;
}
