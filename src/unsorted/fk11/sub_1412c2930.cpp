// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (slot 0x0 of vtbl_141ade978 (RTTI ?$_Func_impl_no_alloc@V<lambda_c4992977bc83d23dd7ddc83777ebf0f9>@@XW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// std::_Func_impl_no_alloc::_Copy for _lambda_c4992977bc83d23dd7ddc83777ebf0f9_
#include <intrin.h>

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

extern "C" void* sub_1412c2930(const FuncImpl* self, FuncImpl* dst) {
    dst->vftable = vtbl_141ade978;
    dst->payload = self->payload;
    return dst;
}
