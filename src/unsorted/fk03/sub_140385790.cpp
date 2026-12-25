// name: _Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes vtable pointer, copies 16-byte capture block from self into new object, returns where)
// sub_140385790: std::_Func_impl_no_alloc<lambda, void, const char*, const char*>::_Copy
#include <intrin.h>

namespace {
// Struct_140385790_where: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140385790_where {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_140385790_where) == 0xC, "Struct_140385790_where layout");
}

extern "C" char vtbl_141844d18[];

extern "C" void* sub_140385790(const char* self, Struct_140385790_where* where) {
    *(void**)where = vtbl_141844d18;
    _mm_storeu_ps(&where->unk08, _mm_loadu_ps((const float*)(self + 8)));
    return where;
}
