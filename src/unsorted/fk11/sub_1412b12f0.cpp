// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (copies vtable pointer and 16-byte payload into new object, returns destination)
// sub_1412b12f0: std::_Func_impl_no_alloc::_Copy implementation
#include <intrin.h>

namespace {
// Struct_1412b12f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b12f0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412b12f0_a2) == 0x10, "Struct_1412b12f0_a2 layout");
}

// Opaque_1412b12f0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412b12f0_a1;

extern "C" char vtbl_141ad8660[];

extern "C" void* sub_1412b12f0(Opaque_1412b12f0_a1* source /* src: GUESS (medium) */, Struct_1412b12f0_a2* dest /* src: GUESS (medium) */) {
    *(void**)dest = vtbl_141ad8660;
    *(__m128i*)&dest->unk08 = _mm_loadu_si128((const __m128i*)((const char*)source + 8));
    return dest;
}
