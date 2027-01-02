// name: bnet_std::Functional::CopyableCallable::Move_14125a700  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte pair from sub_141258710(this+8) into *out, zeroes the source, then runs the held callback (RAII).
#include <stdint.h>
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_58710(void* out, void* p, void* a3, unsigned long long a4);  // 141258710

namespace {
struct CallbackHolder {
    void* ctx;
    void (*fn)(void*);
    ~CallbackHolder() {
        if (fn) fn(ctx);
    }
};
}

extern "C" unsigned long long* sub_14125a700(bnet__CallbackBase* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* functorVtable /* src: GUESS (low) */, unsigned long long functorState /* src: GUESS (low) */) {
    CallbackHolder h;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_58710(&h, &self->callable, functorVtable, functorState);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
