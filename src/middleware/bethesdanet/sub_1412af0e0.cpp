// name: bnet_std::Functional::CopyableCallable::Copy_1412af0e0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412af0e0: move a 16-byte pair out of sub_1412a9520's result into *a2, clear source, run optional cleanup fn.
#include <windows.h>

extern "C" void* bnet_std_Functional_ctor_a9520(void* out, void* in, void* buffer, unsigned long long room);  // 1412a9520

namespace {
struct CleanupGuard {
    unsigned long long v7;
    void (*v8)(unsigned long long);
    ~CleanupGuard() {
        if (v8) v8(v7);
    }
};
}

extern "C" unsigned long long* sub_1412af0e0(void* unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    unsigned long long savedOut = (unsigned long long)out;
    CleanupGuard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_a9520(&g, &savedOut, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
