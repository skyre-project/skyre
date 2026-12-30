// std___Func_impl_no_alloc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/std___Func_impl_no_alloc.h
#include "types/std___Func_impl_no_alloc.h"
#include <intrin.h>
namespace {
// Struct_1412b1410_where: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b1410_where {
    unsigned char _pad_0[0x8];
    float capture;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b1410_where) == 0xC, "Struct_1412b1410_where layout");
}
extern "C" char vtbl_141ad87b0[];

// sub_1412b1410  name: std::_Func_impl_no_alloc::_Func_impl_no_alloc  // src: GUESS (confidence: medium) (sets vtable pointer, then copies 16 bytes of the lambda payload from source)
// Copy-constructs a std::_Func_impl_no_alloc lambda wrapper into the target storage.
void* std___Func_impl_no_alloc::_Func_impl_no_alloc_1412b1410(void* where__p) {
    SKD_FN(1412b1410);
    const char* self = (const char*)this;
    Struct_1412b1410_where* where = (Struct_1412b1410_where*)where__p;
    *(void**)where = vtbl_141ad87b0;
    _mm_storeu_ps(&where->capture, _mm_loadu_ps((const float*)(self + 8)));
    return where;
}
