// name: std::_Make_heap_unchecked<AccountRecord*, ByName>  // src: GUESS (confidence: high) (MSVC STL make_heap: sifts every inner node down, from the last one to the root)
// sub_1413c0b40: orders a range of 0xA8-byte account records as a heap; the first half of the heap sort in sub_1413c1ba0.
#include "bnet_b_fixed_string_move.h"

namespace {
struct AccountRecord {
    bnet::FixedString<40> value;        // 00  // src: GUESS (confidence: low) (moved with the name, not compared)
    bnet::FixedString<64> name;         // 48  // src: GUESS (confidence: medium) (the sort key; sub_1413c0d20 calls it so)
};
static_assert(sizeof(AccountRecord) == 0xA8, "AccountRecord layout");
static_assert(offsetof(AccountRecord, name) == 0x48, "AccountRecord name");

struct ByName {};  // the empty comparison object, passed by value as one byte; src: SHAPE
}  // namespace

extern "C" void* FixedString_FixedString_Move_0c6e0(bnet::FixedString<40>* self, bnet::FixedString<40>* other);  // 14130c6e0: FixedString(FixedString&&)
extern "C" void FixedString_Append_70cc0(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270cc0: FixedString::Append
extern "C" void std_Pop_heap_hole_by_index_AccountRecord_ByName(AccountRecord* first, long long hole, long long bottom, AccountRecord* value, ByName pred);  // 1413c1580: std::_Pop_heap_hole_by_index

extern "C" void sub_1413c0b40(AccountRecord* first /* src: GUESS (high) */, AccountRecord* last /* src: GUESS (high) */,
                              ByName pred /* src: GUESS (high) */) {
    const long long bottom = last - first;
    for (long long hole = bottom >> 1; hole > 0;) {
        --hole;
        // stack note: uninitialised until the two lines below construct it, as in retail; the constructors write their fields and read none
        // of the old bytes.
        AccountRecord value;
        FixedString_FixedString_Move_0c6e0(&value.value, &first[hole].value);
        bnet::MoveConstruct(&value.name, &first[hole].name, FixedString_Append_70cc0);
        std_Pop_heap_hole_by_index_AccountRecord_ByName(first, hole, bottom, &value, pred);
        if (value.name.first)
            bnet::Free(value.name.first);
        if (value.value.first)
            bnet::Free(value.value.first);
    }
}
