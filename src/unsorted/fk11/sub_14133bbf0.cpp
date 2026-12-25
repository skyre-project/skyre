// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: medium) (copies vtable pointer and 16-byte inline payload into dst, returns dst)
// sub_14133bbf0: std::_Func_impl_no_alloc::_Copy (16-byte lambda payload)
#include <intrin.h>

extern "C" char vtbl_141aefa90[];

namespace {
// 16 bytes kept at a 4/8-aligned offset by retail: __m128i would force 16-byte alignment and shift the
// fields after them, so this holds the bytes and converts with unaligned loads / stores
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct FuncImpl {
    void* vftable;
    M128IU payload;  // 08
};
static_assert(sizeof(FuncImpl) == 0x18, "FuncImpl layout");
}  // namespace

extern "C" void* sub_14133bbf0(const FuncImpl* self, FuncImpl* dst) {
    dst->vftable = vtbl_141aefa90;
    dst->payload = self->payload;
    return dst;
}
