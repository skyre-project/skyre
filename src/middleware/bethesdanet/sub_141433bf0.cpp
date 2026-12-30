// name: bnet_std::Functional::CopyableCallable::Move_141433bf0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141433bf0: move-out of a {value,deleter} holder returned by sub_141431700, then run the deleter if set.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141433bf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433bf0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141433bf0_self) == 0x10, "Struct_141433bf0_self layout");
}

extern "C" void* bnet_std_Functional_ctor_31700(void* ret, void* p, void* buffer, unsigned long long room);  // 141431700

namespace {
struct Guard {
    long long v;
    void (*f)(long long);
    ~Guard() {
        if (f) f(v);
    }
};
}

extern "C" void* sub_141433bf0(Struct_141433bf0_self* self, void* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    long long* r = (long long*)bnet_std_Functional_ctor_31700(&g, &self->capturedState, buffer, room);
    long long* o = (long long*)out;
    o[0] = r[0];
    o[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
