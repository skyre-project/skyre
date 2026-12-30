// name: bnet_std::Functional::CopyableCallable::Move_1412b0db0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412b0db0: move 16-byte result of sub_1412a98a0(this+8) into *out, clear source, invoke pending callback.
#include <windows.h>
#include <stdint.h>

extern "C" void* bnet_std_Functional_ctor_a98a0(void* out, void* self, void* buffer, unsigned long long room);  // 1412a98a0

namespace {
struct CbGuard {
    __int64 arg;
    void(__fastcall* fn)(__int64);
    ~CbGuard() {
        if (fn) fn(arg);
    }
};
}

extern "C" void* sub_1412b0db0(__int64 self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CbGuard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_a98a0(&g, (void*)(self + 8), buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
