// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: medium) (copies a 24-byte capture into dst and sets the vtable, returns dst)
// sub_1412b1a00: std::_Func_impl_no_alloc<lambda, ...>::_Copy (24-byte capture)
#include <stdint.h>

extern "C" char vtbl_141ad8548[];

namespace {
struct Capture24 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct FuncImpl {
    void* vptr;
    Capture24 cap;
};
}  // namespace

extern "C" FuncImpl* sub_1412b1a00(const FuncImpl* self, FuncImpl* dst) {
    if (dst) {
        dst->vptr = vtbl_141ad8548;
        dst->cap = self->cap;
    }
    return dst;
}
