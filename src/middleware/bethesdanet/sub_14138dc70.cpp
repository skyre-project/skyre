// name: std::sort  // src: GUESS (confidence: medium) (sorts all items of a small vector of 0x130-byte items with an empty comparison object: std::_Sort_unchecked(first, last, count, less))
// sub_14138dc70: sorts the items of a small vector of the client library, wherever they are.
#include "bnet_small_vector_ends.h"

using Item = bnet::Item<0x130>;
using Items = bnet::SmallVector<Item, 1>;  // how many fit into the buffer does not matter here

namespace {
// Struct_14138dc70_less: the comparison object, empty; src: SHAPE
struct Struct_14138dc70_less {};
}  // namespace

extern "C" void std_Sort_unchecked_8f9e0(Item* first, Item* last, long long count, Struct_14138dc70_less less);  // 14138f9e0: std::_Sort_unchecked

extern "C" void sub_14138dc70(Items* self /* src: GUESS (high) */) {
    Item* last = bnet::End(self);  // src: GUESS (high)
    Item* first = bnet::ItemsOf(self);  // src: GUESS (high)
    Struct_14138dc70_less less;  // src: GUESS (high)
    std_Sort_unchecked_8f9e0(first, last, last - first, less);
}
