// name: bnet_std::Functional::CopyableCallable::Move_1414699a0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1414699a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414699a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414699a0_a1) == 0x10, "Struct_1414699a0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_5d300(void* out, void* p, void* buffer, unsigned long long room);  // 14145d300

namespace {
struct Hold {
    unsigned long long v0;
    void (*fn)(unsigned long long);
    ~Hold() {
        if (fn) fn(v0);
    }
};
}

// Moves the 16-byte pair returned by sub_14145d300(a1+8) into *a2, zeroes the source, runs its deleter.
extern "C" void* sub_1414699a0(Struct_1414699a0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Hold h;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_5d300(&h, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
