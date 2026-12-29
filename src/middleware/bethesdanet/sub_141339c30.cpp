// name: bnet_std::Functional::CopyableCallable::Copy_141339c30  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141339c30: copy 16-byte pair from sub_141332fb0 result into *a2, zero source, run cleanup fn, return a2.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* bnet_std_Functional_ctor_32fb0(void** self, void* a2, void** buffer, size_t room);  // 141332fb0

namespace {
struct Cleanup {
    long long v7;
    void (*v8)(long long);
    ~Cleanup() {
        if (v8) v8(v7);
    }
};
}

extern "C" void** sub_141339c30(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Cleanup c;
    void* savedOut = out;
    void** functional = (void**)bnet_std_Functional_ctor_32fb0((void**)&c, &savedOut, (void**)buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
