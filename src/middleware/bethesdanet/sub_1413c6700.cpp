// name: bnet_std::Functional::CopyableCallable::Move_1413c6700  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Move-out of a 16-byte {value, cleanup-fn} pair from sub_1413c5f60(self+8) into out; runs cleanup guard.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>

namespace {
// Struct_1413c6700_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c6700_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413c6700_self) == 0x10, "Struct_1413c6700_self layout");
}

extern "C" void* bnet_std_Functional_ctor_c5f60(void* tmp, void* src, void**, unsigned long long);  // 1413c5f60

namespace {
struct Holder {
    long long v;
    void (*fn)(long long);
    ~Holder() {
        if (fn) fn(v);
    }
};
}

extern "C" long long* sub_1413c6700(Struct_1413c6700_self* self, long long* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    long long* functional = (long long*)bnet_std_Functional_ctor_c5f60(&h, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
