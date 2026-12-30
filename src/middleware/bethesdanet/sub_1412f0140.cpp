// name: bnet_std::Functional::CopyableCallable::Move_1412f0140  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Calls sub_1412edf10 for a 16-byte result, moves it to out, zeroes the source, then runs the cleanup pointer.
#include <windows.h>

namespace {
// Struct_1412f0140_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f0140_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412f0140_self) == 0x10, "Struct_1412f0140_self layout");
}

extern "C" void* bnet_std_Functional_ctor_edf10(void*, void*, void*, unsigned long long);  // 1412edf10

namespace {
struct Tmp {
    long long v7;
    void (*v8)(long long);
    ~Tmp() {
        if (v8) v8(v7);
    }
};
}

extern "C" void* sub_1412f0140(Struct_1412f0140_self* self, long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    long long* v = (long long*)bnet_std_Functional_ctor_edf10(&t, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
