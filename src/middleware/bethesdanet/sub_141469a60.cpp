// name: bnet_std::Functional::CopyableCallable::Move_141469a60  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141469a60: call sub_14145d500 into a temp, move its 16-byte pair to *a2, clear source, run stored fn.
#include <windows.h>

namespace {
// Struct_141469a60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141469a60_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141469a60_a1) == 0x10, "Struct_141469a60_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_5d500(void* out, void* self, void* buffer, unsigned long long room);  // 14145d500

namespace {
struct Temp {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    ~Temp() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_141469a60(Struct_141469a60_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Temp t;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_5d500(&t, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
