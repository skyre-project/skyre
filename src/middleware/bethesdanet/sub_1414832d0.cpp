// name: bnet_std::Functional::CopyableCallable::Copy_1414832d0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1414832d0: call sub_14147ea20 with a1->[8], move its 16-byte result to a2, zero source, run stored cleanup fn.
#include <windows.h>

namespace {
// Struct_1414832d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414832d0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414832d0_a1) == 0x10, "Struct_1414832d0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_7ea20(void* out, void* pval, void* buffer, unsigned long long room);  // 14147ea20

namespace {
struct CleanupGuard {
    long long v;
    void (*fn)(long long);
    ~CleanupGuard() {
        if (fn)
            fn(v);
    }
};
}

extern "C" void** sub_1414832d0(Struct_1414832d0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CleanupGuard g;
    void* unk08 = self->capturedState;
    void** functional = (void**)bnet_std_Functional_ctor_7ea20(&g.v, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
