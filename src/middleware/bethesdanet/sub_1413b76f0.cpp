// name: bnet_std::Functional::CopyableCallable::Copy_1413b76f0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b76f0: move 16-byte pair out of callee result into a2, then run temp deleter (returns a2).
#include <windows.h>

namespace {
// Struct_1413b76f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b76f0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b76f0_a1) == 0x10, "Struct_1413b76f0_a1 layout");
}

namespace {
struct TmpGuard {
    long long v;
    void (*d)(long long);
    ~TmpGuard() {
        if (d) d(v);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_b70d0(void* out, void* pp, void* buffer, unsigned long long room);  // 1413b70d0

extern "C" void* sub_1413b76f0(Struct_1413b76f0_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void* ret;
    {
        TmpGuard t;
        void* unk08 = self->capturedState;
        void** r = (void**)bnet_std_Functional_ctor_b70d0(&t, &unk08, buffer, room);
        ((void**)out)[0] = r[0];
        ((void**)out)[1] = r[1];
        r[0] = 0;
        r[1] = 0;
        ret = out;
    }
    return ret;
}
