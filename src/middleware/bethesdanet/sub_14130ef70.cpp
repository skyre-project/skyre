// name: bnet_std::Functional::CopyableCallable::Move_14130ef70  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_14130ef70: move 16-byte record from sub_14130bbb0(this+8) into out, zero source, invoke its callback if set.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

namespace {
struct Guard {
    long long a;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(a);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_0bbb0(void* g, void* src, void**, unsigned long long);  // 14130bbb0

extern "C" void* sub_14130ef70(bnet__CapturingCallable* self, void* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    long long* v = (long long*)bnet_std_Functional_ctor_0bbb0(&g, &self->capturedState, buffer, room);
    long long* o = (long long*)out;
    o[0] = v[0];
    o[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
