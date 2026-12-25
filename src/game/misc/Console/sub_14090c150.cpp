// name: ConsoleMacros::Sort  // src: GUESS (confidence: medium) (quicksort by name; sub_14090e890 calls it for the list it filled from the first section of the console's ini file)
// sub_14090c150: sorts the console macros first..last by name; upper and lower case are the same.
#include "console_macros.h"

struct MacroCompare;  // src: GUESS (confidence: medium) (an empty comparison object, only passed on)

extern "C" void sub_14090c150(bstarray::SortedArray<console::NamedRecord>* macros /* src: GUESS (medium) */, MacroCompare* compare /* src: GUESS (medium) */, unsigned int first /* src: GUESS (high) */, unsigned int last /* src: GUESS (high) */) {
    const auto sortLeft = [=](unsigned int from, unsigned int to) { sub_14090c150(macros, compare, from, to); };  // src: GUESS (high)
    bstarray::QuickSortLarge(macros, first, last, console::CompareNames, sortLeft);
}
