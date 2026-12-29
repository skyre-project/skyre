// name: CopyElementRange  // src: GUESS (confidence: medium) (forward loop copies 0x68-byte elements two 16-bit fields plus two 48-byte subobjects from [first,las)
// sub_14146f1f0: range-copy 0x68-byte elements from [first, last) to dst
#include <stdint.h>

extern "C" void* FixedVector_assign_6f5d0(void* self, const void* other);  // 14146f5d0

namespace {
struct SubElem {
    unsigned long long data[6];
    __forceinline SubElem(const SubElem& rhs) {
        FixedVector_assign_6f5d0(data, rhs.data);
    }
};

struct Elem {
    uint16_t a;
    uint16_t b;
    uint32_t pad;
    SubElem s1;
    SubElem s2;
};
}  // namespace

extern "C" Elem* sub_14146f1f0(Elem* first, Elem* last, Elem* dst) {
    for (; first != last; ++dst, ++first) {
        dst->a = first->a;
        dst->b = first->b;
        FixedVector_assign_6f5d0(dst->s1.data, first->s1.data);
        FixedVector_assign_6f5d0(dst->s2.data, first->s2.data);
    }
    return dst;
}
