// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (sub_141455dd0, a vector's reallocation, moves the old items into the new block with it; the guard that would destroy them after an exception ends with an empty range)
// sub_141451ef0: moves the items from first to last into raw memory at `to`: plain members are copied, one member has a move
// constructor of its own, and an optional value is taken over (the old one loses it). Returns the end of the moved items.
namespace {
// Struct_141451ef0_part: a member with a move constructor of its own; src: SHAPE
struct Struct_141451ef0_part {
    unsigned char data[0x30];
};

// Struct_141451ef0_item: src: SHAPE
struct Struct_141451ef0_item {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char unk11;                // 11
    unsigned char _pad_12[2];
    unsigned int unk14;                 // 14
    Struct_141451ef0_part unk18;        // 18
    unsigned long long unk48;           // 48
    unsigned long long optionalValue;   // 50  an optional value ...
    bool hasOptional;                   // 58  ... and whether it has one
    unsigned char _pad_59[7];
};
static_assert(sizeof(Struct_141451ef0_item) == 0x60, "Struct_141451ef0_item layout");
}  // namespace

extern "C" void FixedString_FixedString_Move_4aca0(Struct_141451ef0_part* self, Struct_141451ef0_part* other);  // 14144aca0: move constructor
extern "C" void std_Destroy_range_50380(Struct_141451ef0_item* first, Struct_141451ef0_item* last, void* allocator);  // 141450380: std::_Destroy_range

extern "C" Struct_141451ef0_item* sub_141451ef0(Struct_141451ef0_item* first /* src: GUESS (high) */, Struct_141451ef0_item* last /* src: GUESS (high) */,
                                                Struct_141451ef0_item* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        to->unk00 = first->unk00;
        to->unk08 = first->unk08;
        to->unk10 = first->unk10;
        to->unk11 = first->unk11;
        to->unk14 = first->unk14;
        FixedString_FixedString_Move_4aca0(&to->unk18, &first->unk18);
        to->unk48 = first->unk48;
        to->hasOptional = first->hasOptional;
        if (first->hasOptional) {
            to->optionalValue = first->optionalValue;
            first->hasOptional = false;
        }
    }
    // the backout guard: nothing is left to destroy when all items are moved
    std_Destroy_range_50380(to, to, allocator);
    return to;
}
