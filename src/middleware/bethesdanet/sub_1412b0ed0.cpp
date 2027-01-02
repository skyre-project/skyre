// name: bnet_std::Functional::CopyableCallable::Move_1412b0ed0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412b0ed0: call sub_1412a9b60 for a pair result, move the pair into a2, zero the source, run the guard's release fn
#include <windows.h>
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_a9b60(void* ret, void* self, void* buffer, unsigned long long room);  // 1412a9b60

namespace {
struct Guard {
    long long x;
    void(__fastcall* fn)(long long);
    ~Guard() {
        if (fn) fn(x);
    }
};
}

extern "C" void* sub_1412b0ed0(bnet__CallbackBase* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    long long* functional = (long long*)bnet_std_Functional_ctor_a9b60(&g, &self->callable, buffer, room);
    ((long long*)out)[0] = functional[0];
    ((long long*)out)[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
