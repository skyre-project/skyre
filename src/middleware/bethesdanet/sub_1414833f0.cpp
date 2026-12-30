// name: bnet_std::Functional::CopyableCallable::Copy_1414833f0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1414833f0: moves a 16-byte pair out of sub_14147ed20's result into *a2, then runs the guard's deleter.
#include <windows.h>

namespace {
// Struct_1414833f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414833f0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414833f0_a1) == 0x10, "Struct_1414833f0_a1 layout");
}

struct Pair {
    void* a;
    void* b;
};

namespace {
struct Out {
    void* p;
    void (*f)(void*);
    ~Out() {
        if (f) f(p);
    }
};
}

extern "C" Pair* bnet_std_Functional_ctor_7ed20(Out* out, void** in, void* buffer, unsigned long long room);  // 14147ed20

extern "C" Pair* sub_1414833f0(Struct_1414833f0_a1* self /* src: GUESS (medium) */, Pair* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Out o;
    void* unk08 = self->capturedState;
    Pair* functional = bnet_std_Functional_ctor_7ed20(&o, &unk08, buffer, room);
    out->a = functional->a;
    out->b = functional->b;
    functional->a = 0;
    functional->b = 0;
    return out;
}
