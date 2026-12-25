// name: std::_Func_impl_no_alloc::_Move  // src: GUESS (confidence: high) (slot 0x1 of vtbl_141844d18 (RTTI ?$_Func_impl_no_alloc@V<lambda_2bb8a2fdec3e2af3a230c268838d13f1>@@XPEBDPEBD@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// std::_Func_impl_no_alloc<_lambda_2bb8a2fdec3e2af3a230c268838d13f1_, void, char const*, char const*>::_Copy
#include <intrin.h>

namespace {
// Struct_140385870_where: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140385870_where {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_140385870_where) == 0xC, "Struct_140385870_where layout");
}

extern "C" char vtbl_141844d18[];

extern "C" void* sub_140385870(const char* self, Struct_140385870_where* where) {
    *(void**)where = vtbl_141844d18;
    _mm_storeu_ps(&where->unk08, _mm_loadu_ps((const float*)(self + 8)));
    return where;
}
