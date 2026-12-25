// name: _Func_impl_no_alloc::_Copy  // src: GUESS (confidence: medium) (copies ptr and rep fields, bumps shared_ptr control-block count via _InterlockedIncrement)
// sub_1412c2a10: std::_Func_impl_no_alloc::_Copy for lambda capturing std::shared_ptr
#include <intrin.h>

extern "C" char vtbl_141ade940[];

namespace {
struct FuncImpl {
    void* vptr;
    void* ptr;
    volatile long* rep;
};
}

extern "C" void* sub_1412c2a10(const FuncImpl* self, FuncImpl* dst) {
    if (dst) {
        dst->vptr = vtbl_141ade940;
        dst->ptr = nullptr;
        dst->rep = nullptr;
        volatile long* rep = self->rep;
        if (rep) {
            _InterlockedIncrement(rep + 2);
            dst->ptr = self->ptr;
            dst->rep = self->rep;
        }
    }
    return dst;
}
