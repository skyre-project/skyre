// name: bnet_std::Functional::CopyableCallable::Copy_14129abf0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// move-assigns a 16-byte pair out of sub_141299390's result, then runs a stored guard callback
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* bnet_std_Functional_ctor_99390(void* guard, void* pp, void* buffer, unsigned long long room);  // 141299390

namespace {
struct MoveGuard {
    void* obj;
    void (*fn)(void*);
    ~MoveGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void** sub_14129abf0(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    MoveGuard g;
    void** savedOut = out;
    void** functional = (void**)bnet_std_Functional_ctor_99390(&g, &savedOut, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
