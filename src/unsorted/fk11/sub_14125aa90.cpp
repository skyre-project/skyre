// name: std::_Func_impl_no_alloc::_Move  // src: GUESS (confidence: high) (slot 0x1 of vtbl_141acd788 (RTTI ?$_Func_impl_no_alloc@V<lambda_4184050498090430133fbc8cba7aea38>@@XW4BNetResult@BSPlatform@@_KAEBVBSUserContent@3@@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// std::_Func_impl_no_alloc::_Copy for 16-byte lambda
#include <intrin.h>

namespace {
// Struct_14125aa90_where: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125aa90_where {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14125aa90_where) == 0x10, "Struct_14125aa90_where layout");
}

// Opaque_14125aa90_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14125aa90_self;

extern "C" char vtbl_141acd788[];

extern "C" void* sub_14125aa90(const Opaque_14125aa90_self* self, Struct_14125aa90_where* where) {
    *(void**)where = vtbl_141acd788;
    _mm_storeu_si128((__m128i*)&where->unk08, _mm_loadu_si128((const __m128i*)((const char*)self + 8)));
    return where;
}
