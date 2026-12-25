// name: std::unique  // src: GUESS (confidence: medium) (sub_14141b8b0 sorts a list and erases what this returns up to the end; the loop is MSVC 14.0's _Unique)
// sub_14141abe0: std::unique over 0xB0-byte items whose names are compared: of each run of items with the same name the first
// stays; the later different items move down behind it. Returns the new end.
#include "bnet_b_fixed_string_move.h"

namespace {
// Struct_14141abe0_item: src: SHAPE
struct Struct_14141abe0_item {
    bnet::FixedString<40> name;         // 00  // src: GUESS (low)  (the items are compared by it)
    bnet::FixedString<64> unk48;        // 48
    unsigned short unkA8;               // A8
};
static_assert(offsetof(Struct_14141abe0_item, unk48) == 0x48 && offsetof(Struct_14141abe0_item, unkA8) == 0xA8 && sizeof(Struct_14141abe0_item) == 0xB0,
              "Struct_14141abe0_item layout");

// Struct_14141abe0_pred: the comparison, an empty object passed by value; src: SHAPE
struct Struct_14141abe0_pred {};
}  // namespace

extern "C" int bnet_MemCompare(const char* a, const char* b, size_t length);  // 14128ec60: memcmp
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00: Append

namespace {
__forceinline const size_t& Smaller(const size_t& a, const size_t& b) {
    return b < a ? b : a;
}

// FixedString's operator==
__forceinline bool SameName(const Struct_14141abe0_item* a, const Struct_14141abe0_item* b) {
    if (a->name.length != b->name.length)
        return false;
    return bnet_MemCompare(a->name.Get(), b->name.Get(), Smaller(a->name.length + 1, b->name.length + 1)) == 0;
}

__forceinline void MoveAssign(Struct_14141abe0_item* self, Struct_14141abe0_item* other) {
    bnet::MoveAssign(&self->name, &other->name, FixedString_39_Append);
    bnet::MoveAssign(&self->unk48, &other->unk48, FixedString_Append_70a00);
    self->unkA8 = other->unkA8;
}
}  // namespace

extern "C" Struct_14141abe0_item* sub_14141abe0(Struct_14141abe0_item* first /* src: GUESS (high) */, Struct_14141abe0_item* last /* src: GUESS (high) */,
                                                Struct_14141abe0_pred /* src: GUESS (high) */) {
    for (Struct_14141abe0_item* kept; (kept = first) != last && ++first != last;) {
        if (!SameName(kept, first))
            continue;
        while (++first != last) {
            if (!SameName(kept, first))
                MoveAssign(++kept, first);
        }
        return ++kept;
    }
    return last;
}
