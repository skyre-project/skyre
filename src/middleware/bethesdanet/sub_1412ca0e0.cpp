// name: bnet_std::Functional::CopyableCallable::Copy_1412ca0e0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ca0e0: forward-call sub_1412c7760, move 16-byte record out of result, zero source, run optional cleanup callback.
#include <windows.h>
extern "C" void** bnet_std_Functional_ctor_c7760(void* h, void*** pp, void* buffer, void* room);  // 1412c7760
namespace {
struct Hold {
    __int64 v;
    void (*f)(__int64);
    ~Hold() {
        if (f) f(v);
    }
};
}
extern "C" void** sub_1412ca0e0(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Hold h;
    void** savedOut = out;
    void** functional = bnet_std_Functional_ctor_c7760(&h, &savedOut, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
