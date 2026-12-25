// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (writes vtable to dst, copies 16 bytes of captured state from self)
// sub_1412cc010: std::_Func_impl_no_alloc::_Copy for _lambda_0e231cd8cf900bd09dcd943935073dd3_
#include <intrin.h>

namespace {
// Struct_1412cc010_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cc010_dst {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412cc010_dst) == 0x10, "Struct_1412cc010_dst layout");
}

// Opaque_1412cc010_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412cc010_self;

extern "C" char vtbl_141adffb8[];

extern "C" void* sub_1412cc010(const Opaque_1412cc010_self* self, Struct_1412cc010_dst* dst) {
    *(void**)dst = vtbl_141adffb8;
    *(__m128i*)&dst->unk08 = _mm_loadu_si128((const __m128i*)((const char*)self + 8));
    return dst;
}
