// name: CopyElementRange  // src: GUESS (confidence: low) (loops over [first,last copying 0x130-byte records field by field, returns advanced dst; owner class )
// sub_14138ee20: copies a range [first, last) of 0x130-byte records into dst
#include <stdint.h>

extern "C" __int64* bnet_SmallVector_assign(__int64* a1, __int64* a2);  // 1413916e0

namespace {
struct Elem130 {
    uint16_t w0;
    uint16_t w1;
    uint16_t w2;
    uint16_t pad6;
    uint64_t q8;
    __int64 sub[0x24];
};
}  // namespace

extern "C" Elem130* sub_14138ee20(Elem130* first, Elem130* last, Elem130* dst) {
    for (; first != last; ++first, ++dst) {
        dst->w0 = first->w0;
        dst->w1 = first->w1;
        dst->w2 = first->w2;
        dst->q8 = first->q8;
        bnet_SmallVector_assign(dst->sub, first->sub);
    }
    return dst;
}
