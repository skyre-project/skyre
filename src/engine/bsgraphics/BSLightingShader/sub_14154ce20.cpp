// name: SortTechniqueIDs  // src: GUESS (confidence: medium) (quicksort of a BSTArray of unsigned numbers; BSLightingShader sorts its list of technique ids with it)
// sub_14154ce20: sorts the items first..last of an array of unsigned numbers, smallest first.
#include "bst_array_sort.h"

struct TechniqueCompare;  // src: GUESS (confidence: medium) (an empty comparison object, only passed on)

extern "C" void sub_14154ce20(bstarray::SortedArray<unsigned int>* techniques /* src: GUESS (medium) */, TechniqueCompare* compare /* src: GUESS (medium) */, unsigned int first /* src: GUESS (high) */, unsigned int last /* src: GUESS (high) */) {
    const auto isBehind = [](const unsigned int* a, const unsigned int* b) { return *a > *b ? 1 : 0; };  // src: GUESS (high)
    const auto sortLeft = [=](unsigned int from, unsigned int to) { sub_14154ce20(techniques, compare, from, to); };  // src: GUESS (high)
    bstarray::QuickSort(techniques, first, last, isBehind, sortLeft);
}
