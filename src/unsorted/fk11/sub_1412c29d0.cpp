// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (slot 0x0 of vtbl_141ade8d0 (RTTI ?$_Func_impl_no_alloc@V<lambda_f0df72efa3b74284f064342daac2cf7c>@@XW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// std::_Func_impl_no_alloc<_lambda_f0df72efa3b74284f064342daac2cf7c_, ...>::_Copy
#include <intrin.h>
#include <stdint.h>

extern "C" char vtbl_141ade8d0[];

namespace {
struct FuncImpl {
    void* vftable;
    void* ptr;
    volatile long* refBlock;
};
}  // namespace

extern "C" void* sub_1412c29d0(const FuncImpl* self, FuncImpl* dst) {
    dst->vftable = vtbl_141ade8d0;
    dst->ptr = nullptr;
    dst->refBlock = nullptr;
    _ReadWriteBarrier();
    volatile long* ref = self->refBlock;
    if (ref)
        _InterlockedIncrement(ref + 2);
    dst->ptr = self->ptr;
    dst->refBlock = self->refBlock;
    return dst;
}
