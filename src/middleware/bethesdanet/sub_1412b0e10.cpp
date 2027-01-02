// name: bnet_std::Functional::CopyableCallable::Move_1412b0e10  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412b0e10: move 16-byte {value, fnptr} from *(this+8) into out, zero source, call fnptr(value) if set.
#include <windows.h>
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_Functional_Allocate(void* out, void* src, void**, size_t);  // 1412a9960

namespace {
struct Guard {
    __int64 v;
    void (*f)(__int64);
    ~Guard() {
        if (f) f(v);
    }
};
}

extern "C" void* sub_1412b0e10(bnet__CallbackBase* self, unsigned long long* out, void** buffer /* src: GUESS (medium) */, size_t room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* r = (unsigned long long*)bnet_std_Functional_Functional_Allocate(&g, &self->callable, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
