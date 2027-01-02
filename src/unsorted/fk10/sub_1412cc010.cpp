// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes vtable to dst, copies 16 bytes of captured state from self)
// sub_1412cc010: std::_Func_impl_no_alloc::_Copy for _lambda_0e231cd8cf900bd09dcd943935073dd3_
#include <stdint.h>
#include <intrin.h>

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

extern "C" FuncImpl* sub_1412cc010(const FuncImpl* src, FuncImpl* dst) {
    dst->vftable = vtbl_141adffb8;
    dst->payload = src->payload;
    return dst;
}
