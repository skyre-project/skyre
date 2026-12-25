// name: std::_Move_backward_unchecked  // src: GUESS (confidence: high) (moves [first, last) to the end at `destination`, from the back; std::_Insertion_sort_unchecked sub_1414190f0 calls it)
// sub_141419660: moves the 0xB0-byte items (two texts and a number) of [first, last) so that they end at `destination`,
// beginning with the last one; the moved-from texts are empty. Returns the new first place.
#include "bnet_b_fixed_string_move.h"

namespace {
// Struct_141419660_entry: the item, as sub_1414190f0 has it; src: SHAPE
struct Struct_141419660_entry {
    bnet::FixedString<0x28> first;      // 00
    bnet::FixedString<0x40> second;     // 48
    unsigned short number;              // A8
};
static_assert(offsetof(Struct_141419660_entry, second) == 0x48 && offsetof(Struct_141419660_entry, number) == 0xA8 &&
                  sizeof(Struct_141419660_entry) == 0xB0,
              "Struct_141419660_entry layout");

using Entry = Struct_141419660_entry;
}  // namespace

extern "C" void FixedString_39_Append(bnet::FixedString<0x28>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<0x40>* self, const char* text, size_t length);  // 141270a00: Append

extern "C" Entry* sub_141419660(Entry* first /* src: GUESS (high) */, Entry* last /* src: GUESS (high) */, Entry* destination /* src: GUESS (high) */) {
    while (last != first) {
        --last;
        --destination;
        bnet::MoveAssign(&destination->first, &last->first, FixedString_39_Append);
        bnet::MoveAssign(&destination->second, &last->second, FixedString_Append_70a00);
        destination->number = last->number;
    }
    return destination;
}
