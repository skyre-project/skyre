// name: std::_Func_impl_no_alloc::_Move  // src: GUESS (confidence: high) (slot 0x1 of vtbl_141ad87b0 (RTTI ?$_Func_impl_no_alloc@V<lambda_9c9513acee83105d52dafa92ec70d9fe>@@XW4BNetResult@BSPlatform@@_KH@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// std::_Func_impl_no_alloc<_lambda_9c9513acee83105d52dafa92ec70d9fe_, ...>::_Copy
#include <intrin.h>

namespace {
// Struct_1412b1a60_where: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1a60_where {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412b1a60_where) == 0x10, "Struct_1412b1a60_where layout");
}

// Opaque_1412b1a60_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412b1a60_self;

extern "C" char vtbl_141ad87b0[];

extern "C" void* sub_1412b1a60(const Opaque_1412b1a60_self* self, Struct_1412b1a60_where* where) {
    *(void**)where = vtbl_141ad87b0;
    *(__m128i*)&where->unk08 = _mm_loadu_si128((const __m128i*)((const char*)self + 8));
    return where;
}
