// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: medium) (copies 16-byte capture into placement target and resets vtable pointer)
// sub_1412c3900: std::_Func_impl_no_alloc::_Copy cloning vtable + 16-byte capture into placement target
#include <intrin.h>
#include <stdint.h>

extern "C" char vtbl_141ade978[];

namespace {
struct Payload16 {
    long long a;
    long long b;
};

struct FuncImpl {
    void* vftable;
    Payload16 payload;
};
}  // namespace

extern "C" void* sub_1412c3900(const FuncImpl* self, FuncImpl* dst) {
    dst->vftable = vtbl_141ade978;
    dst->payload = self->payload;
    return dst;
}
