// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (copies vtable and two fields, interlocked-increments shared rep at offset 8, matches the _Copy comme)
// sub_1412c2990: std::_Func_impl_no_alloc::_Copy for lambda_dcc72c94beace030fae718713f8d3938_
#include <intrin.h>

namespace {
// Struct_1412c2990_rep: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c2990_rep {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c2990_rep) == 0x10, "Struct_1412c2990_rep layout");
}

// Opaque_1412c2990_rep: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412c2990_rep;

extern "C" char vtbl_141adebe0[];

extern "C" void** sub_1412c2990(void** self, void** dst) {
    dst[0] = vtbl_141adebe0;
    dst[1] = 0;
    dst[2] = 0;
    Opaque_1412c2990_rep* rep = (Opaque_1412c2990_rep*)self[2];
    if (rep)
        _InterlockedIncrement((volatile long*)((Struct_1412c2990_rep*)rep)->refCount);
    dst[1] = self[1];
    dst[2] = self[2];
    return dst;
}
