// name: bnet_std::Functional::CopyableCallable::Move_141485f30  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141485f30: move the 16-byte payload from sub_14147ee20(this+8) into *out, zero the source, then run the guard's cleanup fn.
#include <stdint.h>

namespace {
// Struct_141485f30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485f30_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141485f30_self) == 0x10, "Struct_141485f30_self layout");
}

extern "C" void* bnet_std_Functional_ctor_7ee20(void* out, void* p, void* buffer, unsigned long long room);  // 14147ee20

namespace {
struct CleanupGuard {
    void* p;
    void (*fn)(void*);
    ~CleanupGuard() {
        if (fn)
            fn(p);
    }
};
}

extern "C" unsigned long long* sub_141485f30(Struct_141485f30_self* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CleanupGuard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_7ee20(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
