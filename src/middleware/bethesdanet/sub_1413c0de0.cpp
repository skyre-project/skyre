// name: std::_Move_backward_unchecked<AccountRecord*, AccountRecord*>  // src: GUESS (confidence: high) (MSVC STL: moves a range one record up, last record first; the insertion sort sub_1413c0740 calls it)
// sub_1413c0de0: move-assigns the 0xA8-byte account records of [first, last) to the range that ends at `target`, from the last one to the
// first. Returns the start of the new range.
#include "bnet_b_fixed_string_move.h"

namespace {
struct AccountRecord {
    bnet::FixedString<40> value;        // 00  // src: GUESS (confidence: low) (moved with the name, not compared)
    bnet::FixedString<64> name;         // 48  // src: GUESS (confidence: medium) (the sort key; sub_1413c0d20 calls it so)
};
static_assert(sizeof(AccountRecord) == 0xA8, "AccountRecord layout");
static_assert(offsetof(AccountRecord, name) == 0x48, "AccountRecord name");

}  // namespace

extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: FixedString::Append
extern "C" void FixedString_Append_70cc0(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270cc0: FixedString::Append

extern "C" AccountRecord* sub_1413c0de0(AccountRecord* first /* src: GUESS (high) */, AccountRecord* last /* src: GUESS (high) */,
                                        AccountRecord* target /* src: GUESS (high) */) {
    while (last != first) {
        --last;
        --target;
        bnet::MoveAssign(&target->value, &last->value, FixedString_39_Append);
        bnet::MoveAssign(&target->name, &last->name, FixedString_Append_70cc0);
    }
    return target;
}
