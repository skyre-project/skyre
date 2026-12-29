// name: std::_Uninitialized_copy  // src: GUESS (confidence: medium) (copies a range of 0xE0-byte items into raw memory; the guard that would destroy the copies after an exception ends with an empty range)
// sub_1413f8b10: copies the items from first to last into raw memory at `to`: three parts by their copy constructor (sub_14130c6e0)
// and a word between them. Returns the end of the copies.
namespace {
// Struct_1413f8b10_part: a part with a copy constructor of its own; src: SHAPE
struct Struct_1413f8b10_part {
    unsigned char data[0x48];
};

// Struct_1413f8b10_item: src: SHAPE
struct Struct_1413f8b10_item {
    Struct_1413f8b10_part first;        // 00
    Struct_1413f8b10_part second;       // 48
    unsigned long long unk90;           // 90
    Struct_1413f8b10_part third;        // 98
};
static_assert(sizeof(Struct_1413f8b10_item) == 0xE0, "Struct_1413f8b10_item layout");
}  // namespace

extern "C" void FixedString_FixedString_Move_0c6e0(Struct_1413f8b10_part* self, const Struct_1413f8b10_part* other);  // 14130c6e0: copy constructor
extern "C" void std_Destroy_range(Struct_1413f8b10_item* first, Struct_1413f8b10_item* last, void* allocator);  // 1413f4550: std::_Destroy_range

extern "C" Struct_1413f8b10_item* sub_1413f8b10(const Struct_1413f8b10_item* first /* src: GUESS (high) */, const Struct_1413f8b10_item* last /* src: GUESS (high) */,
                                                Struct_1413f8b10_item* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        FixedString_FixedString_Move_0c6e0(&to->first, &first->first);
        FixedString_FixedString_Move_0c6e0(&to->second, &first->second);
        to->unk90 = first->unk90;
        FixedString_FixedString_Move_0c6e0(&to->third, &first->third);
    }
    // the backout guard: nothing is left to destroy when all copies are made
    std_Destroy_range(to, to, allocator);
    return to;
}
