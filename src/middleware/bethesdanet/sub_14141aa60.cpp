// name: std::_Uninitialized_copy  // src: GUESS (confidence: medium) (sub_141418f70, a vector's reallocation, copies the old items into the new block with it; the allocator is not used)
// sub_14141aa60: copies the items from first to last into raw memory at `to`, each by its two parts' copy constructors and its
// last 16 bits. Returns the end of the copies.
namespace {
// Struct_14141aa60_head, Struct_14141aa60_body: the two parts of an item with constructors of their own; src: SHAPE
struct Struct_14141aa60_head {
    unsigned char data[0x48];
};
struct Struct_14141aa60_body {
    unsigned char data[0x60];
};

// Struct_14141aa60_item: src: SHAPE
struct Struct_14141aa60_item {
    Struct_14141aa60_head head;         // 00
    Struct_14141aa60_body body;         // 48
    unsigned short flags;               // A8  // src: GUESS (low)
    unsigned char _pad_AA[6];
};
static_assert(sizeof(Struct_14141aa60_item) == 0xB0, "Struct_14141aa60_item layout");
}  // namespace

extern "C" void FixedString_FixedString_Move_0c6e0(Struct_14141aa60_head* self, const Struct_14141aa60_head* other);  // 14130c6e0: copy constructor
extern "C" void FixedString_FixedString_Move_7c470(Struct_14141aa60_body* self, const Struct_14141aa60_body* other);  // 14137c470: copy constructor

extern "C" Struct_14141aa60_item* sub_14141aa60(const Struct_14141aa60_item* first /* src: GUESS (high) */, const Struct_14141aa60_item* last /* src: GUESS (high) */,
                                                Struct_14141aa60_item* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        FixedString_FixedString_Move_0c6e0(&to->head, &first->head);
        FixedString_FixedString_Move_7c470(&to->body, &first->body);
        to->flags = first->flags;
    }
    return to;
}
