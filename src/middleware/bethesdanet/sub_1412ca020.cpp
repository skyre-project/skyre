// name: bnet_std::Functional::CopyableCallable::Copy_1412ca020  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ca020: move 16-byte result from sub_1412c75e0 into a2, clear source, release temp deleter
#include <windows.h>

extern "C" void* bnet_std_Functional_ctor_c75e0(void* out, void* pp, void* buffer, unsigned long long room);  // 1412c75e0

namespace {
struct Tmp {
    unsigned long long v7;
    void (*v8)(unsigned long long);
    ~Tmp() {
        if (v8) v8(v7);
    }
};
}

extern "C" unsigned long long* sub_1412ca020(void* unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    unsigned long long* savedOut = out;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_c75e0(&t, &savedOut, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
