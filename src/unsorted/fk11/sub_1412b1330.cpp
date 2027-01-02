// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (slot 0x0 of vtbl_141ad8698 (RTTI ?$_Func_impl_no_alloc@V<lambda_54f23f4954501cbea2e903cb19af9154>@@XW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSLegalDocument@BSPlatform@@VBSTArrayHeapAllocator@@@@@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// std::_Func_impl_no_alloc::_Copy (sub_1412b1330)
#include <intrin.h>

namespace {
// Struct_1412b1330_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1330_dst {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_1412b1330_dst) == 0xC, "Struct_1412b1330_dst layout");
}

extern "C" char vtbl_141ad8698[];

extern "C" void* sub_1412b1330(const char* self, Struct_1412b1330_dst* dst) {
    *(void**)dst = vtbl_141ad8698;
    _mm_storeu_ps(&dst->unk08, _mm_loadu_ps((const float*)(self + 8)));
    return dst;
}
