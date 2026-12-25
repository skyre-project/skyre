// name: bnet_std::Functional::CopyableCallable::Move_141423b80  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves the 16-byte pair from sub_141423450(this+8) into *out, zeroes the source, runs the temp's cleanup fn, returns out.
#include <windows.h>

namespace {
// Struct_141423b80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141423b80_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141423b80_self) == 0x10, "Struct_141423b80_self layout");
}

extern "C" long long* bnet_std_Functional_ctor_23450(long long* tmp, void* src, void* a3, unsigned long long a4);  // 141423450

namespace {
struct CleanupGuard {
    long long a;
    void (*f)(long long);
    ~CleanupGuard() {
        if (f) f(a);
    }
};
}

extern "C" unsigned long long* sub_141423b80(Struct_141423b80_self* self, unsigned long long* out, void* a3, unsigned long long a4) {
    CleanupGuard g;
    long long* v = bnet_std_Functional_ctor_23450(&g.a, &self->unk08, a3, a4);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
