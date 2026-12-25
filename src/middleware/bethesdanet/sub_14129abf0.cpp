// name: bnet_std::Functional::CopyableCallable::Copy_14129abf0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// move-assigns a 16-byte pair out of sub_141299390's result, then runs a stored guard callback
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* bnet_std_Functional_ctor_99390(void* guard, void* pp, void* a3, unsigned long long a4);  // 141299390

namespace {
struct MoveGuard {
    void* obj;
    void (*fn)(void*);
    ~MoveGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void** sub_14129abf0(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* a3, unsigned long long a4) {
    MoveGuard g;
    void** savedOut = out;
    void** functional = (void**)bnet_std_Functional_ctor_99390(&g, &savedOut, a3, a4);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
