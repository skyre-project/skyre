// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: medium) (copies 16-byte capture into placement target and resets vtable pointer)
// sub_1412c3900: std::_Func_impl_no_alloc::_Copy cloning vtable + 16-byte capture into placement target
#include <stdint.h>

extern "C" char vtbl_141ade978[];

namespace {
struct Capture16 {
    uint64_t a;
    uint64_t b;
};

struct FuncImpl {
    void* vftable;
    Capture16 cap;
};
}  // namespace

extern "C" void* sub_1412c3900(const FuncImpl* self, FuncImpl* dst) {
    if (dst) {
        dst->vftable = vtbl_141ade978;
        dst->cap = self->cap;
    }
    return dst;
}
