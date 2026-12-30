// name: bnet_std::Functional::CopyableCallable::Move_141485c90  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141485c90: copies 16-byte result of sub_14147e720 to out, clears source, runs local cleanup callback.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141485c90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485c90_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141485c90_self) == 0x10, "Struct_141485c90_self layout");
}

extern "C" unsigned long long* bnet_std_Functional_ctor_7e720(void* ret, void* self, void* buffer, unsigned long long room);  // 14147e720

namespace {
struct Tmp {
    unsigned long long a;
    void (*f)(unsigned long long);
    Tmp() {}
    ~Tmp() {
        if (f) f(a);
    }
};
}

extern "C" unsigned long long* sub_141485c90(Struct_141485c90_self* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    unsigned long long* v = bnet_std_Functional_ctor_7e720(&t, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
