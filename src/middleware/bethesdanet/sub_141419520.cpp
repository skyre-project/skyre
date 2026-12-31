// name: std::_Med3_unchecked  // src: GUESS (confidence: high) (MSVC's median of three, called by std::_Guess_median_unchecked sub_141419a40)
// sub_141419520: orders three of the 0xB0-byte items (two texts and a number, ordered by the first text with its terminating
// zero) so that the middle one is the median. Swaps go through std::swap (sub_14141aaf0).
#include "bnet_b_fixed_string.h"

namespace {
// Struct_141419520_entry: the item, as sub_141419a40 has it; src: SHAPE
struct Struct_141419520_entry {
    bnet::FixedString<0x28> first;      // 00
    bnet::FixedString<0x40> second;     // 48
    unsigned short number;              // A8
};
static_assert(offsetof(Struct_141419520_entry, second) == 0x48 && offsetof(Struct_141419520_entry, number) == 0xA8 &&
                  sizeof(Struct_141419520_entry) == 0xB0,
              "Struct_141419520_entry layout");

// Struct_141419520_less: the comparison object, empty; src: SHAPE
struct Struct_141419520_less {};

using Entry = Struct_141419520_entry;
using Less = Struct_141419520_less;
}  // namespace

extern "C" int bnet_MemCompare(const void* left, const void* right, size_t size);  // 14128ec60: memcmp
extern "C" void std_swap_bnet_SystemName(Entry* left, Entry* right);  // 14141aaf0: std::swap

namespace {
// The order: the first texts, with their terminating zeros.
__forceinline bool IsLess(const Entry* left, const Entry* right) {
    size_t rightSize = right->first.length + 1;
    size_t leftSize = left->first.length + 1;
    const size_t* size = !(rightSize < leftSize) ? &leftSize : &rightSize;  // std::min
    return bnet_MemCompare(left->first.Get(), right->first.Get(), *size) < 0;
}
}  // namespace

extern "C" void sub_141419520(Entry* first /* src: GUESS (high) */, Entry* middle /* src: GUESS (high) */, Entry* last /* src: GUESS (high) */,
                              Less less /* src: GUESS (high) */) {
    if (IsLess(middle, first))
        std_swap_bnet_SystemName(middle, first);
    if (!IsLess(last, middle))
        return;
    std_swap_bnet_SystemName(last, middle);
    if (IsLess(middle, first))
        std_swap_bnet_SystemName(middle, first);
}
