// name: BSTArray<ChangeFlagStats>::QuickSort  // src: GUESS (confidence: medium) (BGSSaveLoadStatsMap::OutputStats sorts its change flags with it)
// sub_140635ff0: sorts a part of the statistics about change flags, the flag with the most data first.
#include "bst_array_sort_descending.h"
#include "types/_nested.h"

namespace {
// How much one change flag adds to a save game; src: SHAPE (the 0xC-byte records of sub_140634210)
struct Struct_140635ff0_flagStats {
    unsigned int flag;                  // 00  // src: GUESS (confidence: medium) (printed by name)
    unsigned int count;                 // 04  // src: GUESS (confidence: medium)
    unsigned int dataSize;              // 08  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_140635ff0_flagStats) == 0xC, "Struct_140635ff0_flagStats layout");
}

extern "C" void sub_140635ff0(clib::BSTArray<Struct_140635ff0_flagStats>* array /* src: GUESS (high) */, const void* compare /* src: GUESS (medium) */, unsigned int first /* src: GUESS (high) */, unsigned int last /* src: GUESS (high) */) {
    bstarray::QuickSortDescending(array, &Struct_140635ff0_flagStats::dataSize, first, last,
                                  [=](unsigned int from, unsigned int to) { sub_140635ff0(array, compare, from, to); });
}
