// name: bnet_std::Functional::CopyableCallable::Copy_1412ca320  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ca320: call sub_1412c7c20 for a (obj,fn) pair, move 16 bytes into a2, zero source, invoke fn(obj) if set.
#include <windows.h>
#include <stdint.h>

extern "C" void* bnet_std_Functional_ctor_c7c20(void* buf, void** pv, void* a3, unsigned long long a4);  // 1412c7c20

namespace {
struct Guard {
    void* obj;
    void (*fn)(void*);
    ~Guard() {
        if (fn)
            fn(obj);
    }
};
}

extern "C" void* sub_1412ca320(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* a3, unsigned long long a4) {
    Guard g;
    void* savedOut = out;
    void** functional = (void**)bnet_std_Functional_ctor_c7c20(&g, &savedOut, a3, a4);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
