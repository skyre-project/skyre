// name: bnet_std::Functional::CopyableCallable::Move_141433c50  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte value from sub_141431800(this+8) into *out, zeroes the source, then runs the temp's cleanup callback.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"
#include <stdint.h>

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

extern "C" void* sub_141433c50(bnet__CapturingCallable* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    long long* s = (long long*)bnet_std_Functional_ctor_31800(&t, &self->capturedState, buffer, (void*)room);
    long long* o = (long long*)out;
    o[0] = s[0];
    o[1] = s[1];
    s[0] = 0;
    s[1] = 0;
    return out;
}
