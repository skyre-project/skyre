// name: std::_Func_impl_no_alloc::_Move_141285720  // src: EXE (RTTI: vtable slot 1 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,char const *>)
// sub_141285720: std::_Func_impl_no_alloc::_Copy for 16-byte lambda capture
#include <intrin.h>

namespace {
// Struct_141285720_where: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141285720_where {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_141285720_where) == 0xC, "Struct_141285720_where layout");
}

extern "C" char vtbl_141ad1ac0[];

extern "C" void* sub_141285720(const void* self, Struct_141285720_where* where) {
    *(void**)where = vtbl_141ad1ac0;
    _mm_storeu_ps(&where->unk08, _mm_loadu_ps((const float*)((const char*)self + 8)));
    return where;
}
