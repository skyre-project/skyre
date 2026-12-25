// name: BSScrapArray<BaseObjectStats>::QuickSort  // src: GUESS (confidence: medium) (BGSSaveLoadStatsMap::OutputStats sorts its base objects with it)
// sub_140636120: sorts a part of the statistics about base objects, the object with the most data first.
#include "bst_array_sort_descending.h"
#include "types/_nested.h"

namespace {
// How much the references of one base object add to a save game; src: SHAPE (the 0x18-byte records of sub_140634210)
struct Struct_140636120_baseStats {
    void* baseObject;                   // 00  // src: GUESS (confidence: medium)
    unsigned int count;                 // 08  // src: GUESS (confidence: medium)
    unsigned int dataSize;              // 0C  // src: GUESS (confidence: medium)
    unsigned int unk10;                 // 10
    unsigned int _pad_14;
};
static_assert(sizeof(Struct_140636120_baseStats) == 0x18, "Struct_140636120_baseStats layout");
}

extern "C" void sub_140636120(clib::BSScrapArray<Struct_140636120_baseStats>* array /* src: GUESS (high) */, const void* compare /* src: GUESS (medium) */, unsigned int first /* src: GUESS (high) */, unsigned int last /* src: GUESS (high) */) {
    bstarray::QuickSortDescending(array, &Struct_140636120_baseStats::dataSize, first, last,
                                  [=](unsigned int from, unsigned int to) { sub_140636120(array, compare, from, to); });
}
