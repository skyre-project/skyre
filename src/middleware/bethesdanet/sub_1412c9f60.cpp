// name: bnet_std::Functional::CopyableCallable::Copy_1412c9f60  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a {obj, fn} pair out of sub_1412c7460's result into *a2, then invokes the held fn on exit.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* bnet_std_Functional_ctor_c7460(void* out, void* pp, void* buffer, void* room);  // 1412c7460

namespace {
struct Guard {
    void* obj;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void** sub_1412c9f60(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    void* savedOut = out;
    Guard g;
    void** functional = (void**)bnet_std_Functional_ctor_c7460(&g, &savedOut, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
