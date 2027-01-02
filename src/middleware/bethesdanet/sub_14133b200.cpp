// name: bnet_std::Functional::CopyableCallable::Move_14133b200  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14133b200: move 16-byte value out of the object returned by sub_1413329f0 into *out, run its deleter if set.
#include <windows.h>
#include "types/bnet__CapturingCallable.h"

extern "C" void* bnet_std_Functional_ctor_329f0(void* out, void* self8, void* a3, unsigned long long size);  // 1413329f0

namespace {
struct Slot {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    ~Slot() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_14133b200(bnet__CapturingCallable* self, unsigned long long* out, void* callbackArg /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Slot s;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_329f0(&s, &self->capturedState, callbackArg, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
