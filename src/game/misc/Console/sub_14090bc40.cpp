// name: ConsoleHotkeys::Sort  // src: GUESS (confidence: medium) (quicksort by name; sub_14090e890 calls it for the list it filled from the [Hotkeys] section of the console's ini file)
// sub_14090bc40: sorts the console hotkeys first..last by name; upper and lower case are the same.
#include "console_macros.h"

struct HotkeyCompare;  // src: GUESS (confidence: medium) (an empty comparison object, only passed on)

extern "C" void sub_14090bc40(bstarray::SortedArray<console::NamedRecord>* hotkeys /* src: GUESS (medium) */, HotkeyCompare* compare /* src: GUESS (medium) */, unsigned int first /* src: GUESS (high) */, unsigned int last /* src: GUESS (high) */) {
    const auto sortLeft = [=](unsigned int from, unsigned int to) { sub_14090bc40(hotkeys, compare, from, to); };  // src: GUESS (high)
    bstarray::QuickSortLarge(hotkeys, first, last, console::CompareNames, sortLeft);
}
