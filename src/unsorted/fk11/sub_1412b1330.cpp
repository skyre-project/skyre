// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (slot 0x0 of vtbl_141ad8698 (RTTI ?$_Func_impl_no_alloc@V<lambda_54f23f4954501cbea2e903cb19af9154>@@XW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSLegalDocument@BSPlatform@@VBSTArrayHeapAllocator@@@@@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// std::_Func_impl_no_alloc::_Copy (sub_1412b1330)
#include <intrin.h>

namespace {
// Struct_1412b1330_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1330_dst {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412b1330_dst) == 0x10, "Struct_1412b1330_dst layout");
}

// Opaque_1412b1330_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412b1330_self;

extern "C" char vtbl_141ad8698[];

extern "C" void* sub_1412b1330(const Opaque_1412b1330_self* self, Struct_1412b1330_dst* dst) {
    *(void**)dst = vtbl_141ad8698;
    _mm_storeu_si128((__m128i*)&dst->unk08, _mm_loadu_si128((const __m128i*)((const char*)self + 8)));
    return dst;
}
