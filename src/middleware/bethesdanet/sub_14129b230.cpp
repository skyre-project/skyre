// name: bnet_std::Functional::CopyableCallable::Move_14129b230  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte pair out of sub_141299290's result, zeroes the source, and runs the guard's cleanup.
#include <windows.h>
#include "types/bnet__CallbackBase.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* bnet_std_Functional_ctor_99290(void* tmp, void* src, void* buffer, void* room);  // 141299290

namespace {
struct Guard {
    void* obj;
    void (*fn)(void*);
    ~Guard() {
        if (fn)
            fn(obj);
    }
};
}

extern "C" void* sub_14129b230(bnet__CallbackBase* self, void* out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    void** v = (void**)bnet_std_Functional_ctor_99290(&g, &self->callable, buffer, room);
    ((void**)out)[0] = v[0];
    ((void**)out)[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
