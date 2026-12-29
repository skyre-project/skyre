// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (slot 0x0 of vtbl_141acd788 (RTTI ?$_Func_impl_no_alloc@V<lambda_4184050498090430133fbc8cba7aea38>@@XW4BNetResult@BSPlatform@@_KAEBVBSUserContent@3@@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// _Func_impl_no_alloc::_Copy for _lambda_4184050498090430133fbc8cba7aea38_
#include <intrin.h>

namespace {
// Struct_14125a870_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125a870_a2 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14125a870_a2) == 0xC, "Struct_14125a870_a2 layout");
}

extern "C" char vtbl_141acd788[];

extern "C" void* sub_14125a870(const char* source /* src: GUESS (medium) */, Struct_14125a870_a2* dest /* src: GUESS (medium) */) {
    *(void**)dest = vtbl_141acd788;
    _mm_storeu_ps(&dest->unk08, _mm_loadu_ps((const float*)(source + 8)));
    return dest;
}
