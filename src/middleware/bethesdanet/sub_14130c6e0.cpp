// name: FixedString::FixedString_Move_14130c6e0  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// sub_14130c6e0 -- move-construct a small-buffer container: take src's {first,last,end} when it owns
// heap storage, otherwise re-seat the inline buffer through sub_141270740; then reset src.
// (The single re-seat call is the only noexcept-region call, hence one nop after it.)
#include <intrin.h>

namespace {
// Struct_14130c6e0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130c6e0_dst {
    unsigned char _pad_0[0x20];
    char unk20;  // 20
};
static_assert(sizeof(Struct_14130c6e0_dst) == 0x21, "Struct_14130c6e0_dst layout");
}

namespace {
// Struct_14130c6e0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130c6e0_src {
    unsigned char _pad_0[0x20];
    char unk20;  // 20
};
static_assert(sizeof(Struct_14130c6e0_src) == 0x21, "Struct_14130c6e0_src layout");
}
extern "C" void FixedString_39_Append(void*, void*, long long);  // 141270740
namespace {
__forceinline void Reseat(long long* dst, long long* src) noexcept { FixedString_39_Append(dst, src + 4, src[3]); }
}
extern "C" long long* sub_14130c6e0(Struct_14130c6e0_dst* dst, Struct_14130c6e0_src* src) {
    ((long long*)dst)[0] = 0;
    ((long long*)dst)[1] = 0;
    ((long long*)dst)[2] = 0;
    ((long long*)dst)[3] = 0;
    dst->unk20 = 0;
    _ReadWriteBarrier();
    ((long long*)dst)[1] = ((long long*)dst)[0];
    if (((long long*)src)[2] != ((long long*)src)[0]) {
        if ((long long*)dst != (long long*)src) {
            ((long long*)dst)[0] = ((long long*)src)[0];
            ((long long*)dst)[1] = ((long long*)src)[1];
            ((long long*)dst)[2] = ((long long*)src)[2];
            ((long long*)src)[0] = 0;
            ((long long*)src)[1] = 0;
            ((long long*)src)[2] = 0;
        }
        ((long long*)dst)[3] = ((long long*)src)[3];
    } else {
        Reseat((long long*)dst, (long long*)src);
    }
    ((long long*)src)[3] = 0;
    src->unk20 = 0;
    ((long long*)src)[1] = ((long long*)src)[0];
    return (long long*)dst;
}
