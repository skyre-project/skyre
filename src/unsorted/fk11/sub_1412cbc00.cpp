// name: _Func_impl_no_alloc_CopyTo  // src: GUESS (confidence: medium) (sets vtable pointer then copies two-word payload from src to dst)
// sub_1412cbc00: std::_Func_impl_no_alloc clone/move into target buffer
#include <stdint.h>

extern "C" char vtbl_141adffb8[];

namespace {
struct Payload {
    uint64_t a;
    uint64_t b;
};

struct FuncImpl {
    void* vftable;
    Payload payload;
};
}

extern "C" FuncImpl* sub_1412cbc00(const FuncImpl* src, FuncImpl* dst) {
    dst->vftable = vtbl_141adffb8;
    dst->payload = src->payload;
    return dst;
}
