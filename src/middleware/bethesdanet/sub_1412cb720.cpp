// name: bnet_std::Functional::CopyableCallable::Move_1412cb720  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412cb720: call sub_1412c75e0 into a scope-guard temp, move its 16-byte result to *a2, then run the guard's fn.
#include <windows.h>
#include "types/bnet__CallbackBase.h"
#include <stdint.h>

extern "C" void* bnet_std_Functional_ctor_c75e0(void* ret, void* p, void* buffer, unsigned long long room);  // 1412c75e0

namespace {
struct Guard {
    long long data;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(data);
    }
};
}

extern "C" unsigned long long* sub_1412cb720(bnet__CallbackBase* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_c75e0(&g, &self->callable, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
