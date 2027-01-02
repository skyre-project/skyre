// name: bnet_std::Functional::CopyableCallable::Move_1413cb2b0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413cb2b0: move a 16-byte pair from sub_1413cac90's result into a2, zero the source, then run the guard's stored callback.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

namespace {
struct Tmp {
    long long obj;
    void (*fn)(long long);
    ~Tmp() {
        if (fn) fn(obj);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_cac90(void*, void*, void*, unsigned long long);  // 1413cac90

extern "C" unsigned long long* sub_1413cb2b0(bnet__CapturingCallable* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_cac90(&t, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
