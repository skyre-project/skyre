// name: hkAlgorithm::quickSort  // src: GUESS (confidence: high) (the same code as Havok's other quicksorts, for elements of 0x28 bytes)
// Sorts the elements first..last.
#include "havok_sort.h"

namespace {
struct Element {
    unsigned long long unk00[5];  // 00
};
static_assert(sizeof(Element) == 0x28, "size of the elements");
using IsLess = bool* (*)(bool* result, const Element& a, const Element& b);
}  // namespace

extern "C" void sub_140b80560(Element* elements, int first, int last, IsLess isLess) {
    const auto less = [isLess](const Element& a, const Element& b) {
        bool result;
        return *isLess(&result, a, b);
    };
    havok::QuickSort(elements, first, last, less, [=](int from, int to) { sub_140b80560(elements, from, to, isLess); });
}
