// name: bnet_std::Functional::CopyableCallable::Copy_1412ca140  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ca140: forward-call into sub_1412c7820, move 16-byte result to *a2 and zero the source, then run optional cleanup fn.
#include <windows.h>

extern "C" void* bnet_std_Functional_ctor_c7820(void* out, void** src, void* buffer, unsigned long long room);  // 1412c7820

namespace {
struct Tmp {
    unsigned long long ctx;
    void (*fn)(unsigned long long);
    ~Tmp() {
        if (fn)
            fn(ctx);
    }
};
}

extern "C" void* sub_1412ca140(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    void* sourcePtr = out;
    void** functional = (void**)bnet_std_Functional_ctor_c7820(&t, &sourcePtr, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
