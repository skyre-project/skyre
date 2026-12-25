// name: bnet_std::Functional::CopyableCallable::Move_141396df0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <stddef.h>

namespace {
// Struct_141396df0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141396df0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141396df0_self) == 0x10, "Struct_141396df0_self layout");
}

extern "C" unsigned long long* bnet_std_Functional_ctor_8c990(void* out, void* self8, void* a3, unsigned long long a4);  // 14138c990

namespace {
struct Tmp {
    unsigned long long v;
    void (*f)(unsigned long long);
    ~Tmp() {
        if (f) f(v);
    }
};
}

// move-out of a (ptr,deleter) pair from a holder at this+8; returns out
extern "C" void* sub_141396df0(Struct_141396df0_self* self, unsigned long long* out, void* a3, unsigned long long a4) {
    Tmp t;
    unsigned long long* v = bnet_std_Functional_ctor_8c990(&t, &self->unk08, a3, a4);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
