// name: bnet_std::Functional::CopyableCallable::Copy_1412ca380  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

extern "C" void* bnet_std_Functional_ctor_c7ce0(void* a, void* b, void* c, unsigned long long d);  // 1412c7ce0

namespace {
struct Holder {
    void* p;
    void (*fn)(void*);
    ~Holder() {
        if (fn) fn(p);
    }
};
}

// sub_1412ca380: move a 2-qword owned object out of sub_1412c7ce0's result into *a2, then release the temp.
extern "C" void* sub_1412ca380(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    void** sourcePtr = out;
    void** functional = (void**)bnet_std_Functional_ctor_c7ce0(&h, &sourcePtr, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
