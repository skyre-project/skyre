// name: std::_Func_impl_no_alloc::_Move  // src: GUESS (confidence: high) (slot 0x1 of vtbl_141aefac8 (RTTI ?$_Func_impl_no_alloc@V<lambda_5745a6f5aa7c37155a76c02c085037fc>@@XW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// std::_Func_impl_no_alloc<...>::_Copy - copies vtable and 16-byte lambda capture into target buffer
#include <intrin.h>

namespace {
// Struct_14133c4a0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c4a0_dst {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_14133c4a0_dst) == 0xC, "Struct_14133c4a0_dst layout");
}

// Opaque_14133c4a0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14133c4a0_self;

extern "C" char vtbl_141aefac8[];

extern "C" void* sub_14133c4a0(const Opaque_14133c4a0_self* self, Struct_14133c4a0_dst* dst) {
    if (dst) {
        *(void**)dst = vtbl_141aefac8;
        _mm_storeu_ps(&dst->unk08, _mm_loadu_ps((const float*)((const char*)self + 8)));
    }
    return dst;
}
