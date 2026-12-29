// name: std::_Func_impl_no_alloc::_Move  // src: GUESS (confidence: high) (slot 0x1 of vtbl_141ad8698 (RTTI ?$_Func_impl_no_alloc@V<lambda_54f23f4954501cbea2e903cb19af9154>@@XW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSLegalDocument@BSPlatform@@VBSTArrayHeapAllocator@@@@@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// std::_Func_impl_no_alloc::_Copy for _lambda_54f23f4954501cbea2e903cb19af9154_
#include <intrin.h>

namespace {
// Struct_1412b1980_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1980_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412b1980_a2) == 0x10, "Struct_1412b1980_a2 layout");
}

// Opaque_1412b1980_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412b1980_a1;

extern "C" char vtbl_141ad8698[];

extern "C" void* sub_1412b1980(const Opaque_1412b1980_a1* source /* src: GUESS (medium) */, Struct_1412b1980_a2* dest /* src: GUESS (medium) */) {
    *(void**)dest = vtbl_141ad8698;
    *(__m128i*)&dest->unk08 = _mm_loadu_si128((const __m128i*)((const char*)source + 8));
    return dest;
}
