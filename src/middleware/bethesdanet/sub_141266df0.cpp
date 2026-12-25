// name: std::_Partition_by_median_guess_unchecked  // src: GUESS (confidence: high) (the MSVC quicksort step: median of three or Tukey's ninther as the pivot, then a three-way partition)
// sub_141266df0: partitions a range of shared pointers for sub_141268480 around a guessed median. They are ordered by a
// signed 64-bit number of the objects (at 0x18), with a comparison that takes both shared pointers by value. Writes the range
// of the pointers equal to the pivot to `result` and returns it.
#include "bnet_shared_ptr.h"

namespace {

struct Object {  // what the pointers point to; src: SHAPE
    unsigned char _pad_00[0x18];
    long long key;  // 18  src: GUESS (confidence: low) (the sort key)
};
static_assert(offsetof(Object, key) == 0x18, "Object layout");

using Pointer = msvc::SharedPointer;  // std::shared_ptr<Object>

struct Less {};  // the comparison object (a lambda without captures; passed by value)

struct PointerRange {  // pair<Pointer*, Pointer*>: the pointers equal to the pivot
    Pointer* first;
    Pointer* second;
};

const ptrdiff_t kNintherMin = 40;  // more items than this: Tukey's ninther

}  // namespace

extern "C" void std_Med3_unchecked_66310(Pointer* first, Pointer* middle, Pointer* last, Less less);  // 141266310: std::_Med3_unchecked

namespace {

// The comparison: it gets copies of both pointers, the right one first (MSVC passes arguments from right to left).
__forceinline bool IsLess(const Pointer* left, const Pointer* right) {
    Pointer rightCopy;
    bnet::CopyShared(&rightCopy, right);
    Pointer leftCopy;
    bnet::CopyShared(&leftCopy, left);
    const bool isLess = static_cast<Object*>(leftCopy.object)->key < static_cast<Object*>(rightCopy.object)->key;
    if (leftCopy.count)
        leftCopy.count->Release();
    if (rightCopy.count)
        rightCopy.count->Release();
    return isLess;
}

__forceinline bool IsEquivalent(const Pointer* left, const Pointer* right) {
    return !IsLess(left, right) && !IsLess(right, left);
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

// std::_Guess_median_unchecked
__forceinline void GuessMedian(Pointer* first, Pointer* middle, Pointer* last, Less less) {
    const ptrdiff_t count = last - first;
    if (count > kNintherMin) {
        const ptrdiff_t step = (count + 1) >> 3;
        const ptrdiff_t twoSteps = step << 1;
        std_Med3_unchecked_66310(first, first + step, first + twoSteps, less);
        std_Med3_unchecked_66310(middle - step, middle, middle + step, less);
        std_Med3_unchecked_66310(last - twoSteps, last - step, last, less);
        std_Med3_unchecked_66310(first + step, middle, last - step, less);
    } else {
        std_Med3_unchecked_66310(first, middle, last, less);
    }
}

}  // namespace

extern "C" PointerRange* sub_141266df0(PointerRange* result, Pointer* first, Pointer* last, Less less) {
    Pointer* middle = first + ((last - first) >> 1);
    GuessMedian(first, middle, last - 1, less);
    Pointer* pivotFirst = middle;
    Pointer* pivotLast = pivotFirst + 1;
    while (first < pivotFirst && IsEquivalent(pivotFirst - 1, pivotFirst))
        --pivotFirst;
    while (pivotLast < last && IsEquivalent(pivotLast, pivotFirst))
        ++pivotLast;

    Pointer* greaterFirst = pivotLast;
    Pointer* lessLast = pivotFirst;
    for (;;) {
        for (; greaterFirst < last; ++greaterFirst) {
            if (IsLess(pivotFirst, greaterFirst))
                continue;
            if (IsLess(greaterFirst, pivotFirst))
                break;
            if (pivotLast != greaterFirst)
                Swap(pivotLast, greaterFirst);
            ++pivotLast;
        }
        for (; first < lessLast; --lessLast) {
            if (IsLess(lessLast - 1, pivotFirst))
                continue;
            if (IsLess(pivotFirst, lessLast - 1))
                break;
            if (--pivotFirst != lessLast - 1)
                Swap(pivotFirst, lessLast - 1);
        }

        if (lessLast == first && greaterFirst == last) {
            result->first = pivotFirst;
            result->second = pivotLast;
            return result;
        }

        if (lessLast == first) {  // no room at the bottom: the pivot moves up
            if (pivotLast != greaterFirst)
                Swap(pivotFirst, pivotLast);
            ++pivotLast;
            Swap(pivotFirst, greaterFirst);
            ++pivotFirst;
            ++greaterFirst;
        } else if (greaterFirst == last) {  // no room at the top: the pivot moves down
            if (--lessLast != --pivotFirst)
                Swap(lessLast, pivotFirst);
            Swap(pivotFirst, --pivotLast);
        } else {
            Swap(greaterFirst, --lessLast);
            ++greaterFirst;
        }
    }
}
