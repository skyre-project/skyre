// name: bnet_std::Functional::CopyableCallable::Move_1412cb660  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412cb660: move 16-byte result from sub_1412c7460 into out, zero source, run guarded callback
#include <windows.h>
#include "types/bnet__CallbackBase.h"
#include <stdint.h>

extern "C" void* bnet_std_Functional_ctor_c7460(void* out, void* self, void* buffer, unsigned long long room);  // 1412c7460

namespace {
struct CbGuard {
    void* arg;
    void (*fn)(void*);
    ~CbGuard() {
        if (fn) fn(arg);
    }
};
}

extern "C" void* sub_1412cb660(bnet__CallbackBase* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CbGuard g;
    void** v = (void**)bnet_std_Functional_ctor_c7460(&g, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
