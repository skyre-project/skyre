// name: std::_Func_impl_no_alloc::_Move  // src: GUESS (confidence: high) (slot 0x1 of vtbl_141aefb38 (RTTI ?$_Func_impl_no_alloc@V<lambda_3f72cc610160381ccdd158818d8dba86>@@XW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// std::_Func_impl_no_alloc::_Copy: clones vtable and 16-byte lambda state into dst
#include <intrin.h>

namespace {
// Struct_14133c480_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133c480_dst {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14133c480_dst) == 0x10, "Struct_14133c480_dst layout");
}

extern "C" char vtbl_141aefb38[];

namespace {
struct Payload16 {
    long long a;
    long long b;
};
}  // namespace

extern "C" void* sub_14133c480(const Struct_14133c480_dst* src, Struct_14133c480_dst* dst) {
    if (dst) {
        *(void**)dst = vtbl_141aefb38;
        *(Payload16*)dst->unk08 = *(const Payload16*)src->unk08;
    }
    return dst;
}
