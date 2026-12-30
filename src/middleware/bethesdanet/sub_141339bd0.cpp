// name: bnet_std::Functional::CopyableCallable::Copy_141339bd0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte pair out of the object returned by sub_141332ef0 into *a2, zeroes the source, then runs the stashed callback.
#include <windows.h>
#include <stdint.h>

extern "C" void** bnet_std_Functional_ctor_32ef0(void** self, __int64 a2, void** buffer, unsigned long long room);  // 141332ef0

namespace {
struct CbGuard {
    __int64 arg;
    void (*fn)(__int64);
    ~CbGuard() {
        if (fn)
            fn(arg);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141339bd0(void* unusedArg /* src: GUESS (low) */, void** dest /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void** dst = dest;
    CbGuard g;
    void** destSlot = dest;
    void** r = bnet_std_Functional_ctor_32ef0((void**)&g, (__int64)&destSlot, buffer, room);
    dst[0] = r[0];
    dst[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return dst;
}
