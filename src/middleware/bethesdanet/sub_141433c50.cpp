// name: bnet_std::Functional::CopyableCallable::Move_141433c50  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte value from sub_141431800(this+8) into *out, zeroes the source, then runs the temp's cleanup callback.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141433c50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433c50_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141433c50_a1) == 0x10, "Struct_141433c50_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_31800(void* tmp, void* self, void* buffer, void* room);  // 141431800

namespace {
struct Tmp {
    long long obj;
    void (*fn)(long long);
    ~Tmp() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* sub_141433c50(Struct_141433c50_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    long long* s = (long long*)bnet_std_Functional_ctor_31800(&t, &self->capturedState, buffer, (void*)room);
    long long* o = (long long*)out;
    o[0] = s[0];
    o[1] = s[1];
    s[0] = 0;
    s[1] = 0;
    return out;
}
