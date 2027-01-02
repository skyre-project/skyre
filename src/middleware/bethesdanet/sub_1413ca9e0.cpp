// name: bnet_std::Functional::CopyableCallable::Move_1413ca9e0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413ca9e0: call sub_1413ca340 into a stack temp, move its 16-byte result to *a2, zero source, run temp callback.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_ca340(void* out, void* src, void**, unsigned long long);  // 1413ca340
namespace {
struct Guard {
    long long data;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(data);
    }
};
}
extern "C" void* sub_1413ca9e0(bnet__CapturingCallable* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    long long* v = (long long*)bnet_std_Functional_ctor_ca340(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
