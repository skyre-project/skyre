// name: _Func_impl_no_alloc::_Copy  // src: GUESS (confidence: medium) (sets vtable to a fixed table, copies 16-byte payload into dst, returns dst)
// sub_14125a8d0: std::_Func_impl_no_alloc::_Copy for a 16-byte lambda payload
#include <intrin.h>

extern "C" char vtbl_141acd7c0[];

namespace {
struct Payload16 {
    void* a;
    void* b;
};

struct FuncImpl {
    void* vtbl;
    Payload16 payload;
};
}  // namespace

extern "C" void* sub_14125a8d0(const FuncImpl* self, FuncImpl* dst) {
    dst->vtbl = vtbl_141acd7c0;
    dst->payload = self->payload;
    return dst;
}
