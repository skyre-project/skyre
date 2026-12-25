// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes vtable pointer to dst, copies 16 bytes of captured state from self)
// sub_141285280: std::_Func_impl_no_alloc<lambda, void, BSPlatform::BNetResult, uint64_t, const char*>::_Copy
#include <intrin.h>

namespace {
// Struct_141285280_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141285280_dst {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_141285280_dst) == 0xC, "Struct_141285280_dst layout");
}

extern "C" char vtbl_141ad1ac0[];

extern "C" void* sub_141285280(const char* self, Struct_141285280_dst* dst) {
    *(void**)dst = vtbl_141ad1ac0;
    _mm_storeu_ps(&dst->unk08, _mm_loadu_ps((const float*)(self + 8)));
    return dst;
}
