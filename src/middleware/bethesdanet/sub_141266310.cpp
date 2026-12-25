// name: std::_Med3_unchecked  // src: GUESS (confidence: high) (MSVC's median of three, called by std::_Guess_median_unchecked sub_141266df0)
// sub_141266310: orders three shared pointers so that the middle one is the median. The comparison object (one byte, its
// operator() is sub_14126fdb0) gets copies of both pointers, the right one first, and releases them itself.
#include "bnet_shared_ptr.h"

namespace {
// Struct_141266310_less: the comparison object; src: SHAPE
struct Struct_141266310_less {
    unsigned char unk00;  // 00
};

using Pointer = msvc::SharedPointer;
using Less = Struct_141266310_less;
}  // namespace

extern "C" bool CompareByNumber18_6fdb0(const Less* self, Pointer* left, Pointer* right);  // 14126fdb0: operator(): takes both pointers by value

namespace {
__forceinline bool IsLess(const Less* less, const Pointer* left, const Pointer* right) {
    Pointer rightCopy;  // src: GUESS (high)
    bnet::CopyShared(&rightCopy, right);
    Pointer leftCopy;  // src: GUESS (high)
    bnet::CopyShared(&leftCopy, left);
    return CompareByNumber18_6fdb0(less, &leftCopy, &rightCopy);
}

// std::iter_swap of two shared pointers
__forceinline void Swap(Pointer* left, Pointer* right) {
    void* object = left->object;
    left->object = right->object;
    right->object = object;
    msvc::RefCount* count = left->count;
    left->count = right->count;
    right->count = count;
}
}  // namespace

extern "C" void sub_141266310(Pointer* first /* src: GUESS (high) */, Pointer* middle /* src: GUESS (high) */, Pointer* last /* src: GUESS (high) */,
                              Less less /* src: GUESS (high) */) {
    if (IsLess(&less, middle, first))
        Swap(middle, first);
    if (!IsLess(&less, last, middle))
        return;
    Swap(last, middle);
    if (IsLess(&less, middle, first))
        Swap(middle, first);
}
