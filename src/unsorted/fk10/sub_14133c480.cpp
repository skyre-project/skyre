// name: std::_Func_impl_no_alloc::_Move  // src: GUESS (confidence: high) (slot 0x1 of vtbl_141aefb38 (RTTI ?$_Func_impl_no_alloc@V<lambda_3f72cc610160381ccdd158818d8dba86>@@XW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// std::_Func_impl_no_alloc::_Copy: clones vtable and 16-byte lambda state into dst
#include <stdint.h>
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
struct Capture16 {
    uint64_t a;
    uint64_t b;
};
}

extern "C" void* sub_14133c480(const Struct_14133c480_dst* self, Struct_14133c480_dst* dst) {
    *(void**)dst = vtbl_141aefb38;
    *(Capture16*)dst->unk08 = *(const Capture16*)self->unk08;
    return dst;
}
