// name: hkAlgorithm::quickSortRecursive<unsigned int, hkAlgorithm::less<unsigned int> >  // src: HAVOK_SDK (called from a matched function 0.882; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkAlgorithm::quickSortRecursive<unsigned int,hkAlgorithm::less<unsigned int> >(unsigned int *,int,int,hkAlgorithm::less<unsigned int>))
// Sorts numbers, smallest first. `less` is an object without data that retail hands on.
#include "havok_sort.h"

extern "C" void sub_140c354b0(unsigned int* items, int first, int last, unsigned char less) {
    havok::QuickSort(
        items, first, last, [](unsigned int a, unsigned int b) { return a < b; },
        [=](int left, int right) { sub_140c354b0(items, left, right, less); });
}
