// name: std::_Uninitialized_move  // src: GUESS (confidence: high) (move-constructs items into a new block with a backout guard; callers are vector reallocations)
// sub_1413f8540: constructs the items from first to last anew in raw memory at `to`, member by member (four members with
// constructors of their own, then a word). Returns the end of the new items.
namespace {
// Struct_1413f8540_a .. _d: members with constructors of their own; src: SHAPE
struct Struct_1413f8540_a {
    unsigned char data[0x59A8];
};
struct Struct_1413f8540_b {
    unsigned char data[0x5A8];
};
struct Struct_1413f8540_c {
    unsigned char data[0x4400];
};
struct Struct_1413f8540_d {
    unsigned char data[0x920];
};

// Struct_1413f8540_item: src: SHAPE
struct Struct_1413f8540_item {
    Struct_1413f8540_a bundleInfo;         // 0000  src: GUESS (medium)
    Struct_1413f8540_b mediaInfo;         // 59A8  src: GUESS (medium)
    Struct_1413f8540_c mediaItems;         // 5F50  src: GUESS (medium)
    Struct_1413f8540_d unkA350;         // A350
    unsigned long long unkAC70;         // AC70
};
static_assert(sizeof(Struct_1413f8540_item) == 0xAC78, "Struct_1413f8540_item layout");
}  // namespace

extern "C" void move_constructor_fa590(Struct_1413f8540_a* self, Struct_1413f8540_a* other);  // 1413fa590
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(Struct_1413f8540_b* self, Struct_1413f8540_b* other);  // 1413fb480
extern "C" void bnet_FixedVector_0x5A8_FixedVector_Move(Struct_1413f8540_c* self, Struct_1413f8540_c* other);  // 1413fa0f0
extern "C" void bnet_FixedVector_FixedVector_Move_fa1e0(Struct_1413f8540_d* self, Struct_1413f8540_d* other);  // 1413fa1e0
extern "C" void std_Destroy_range_0xAC78(Struct_1413f8540_item* first, Struct_1413f8540_item* last, void* allocator);  // 1413f42c0: std::_Destroy_range

extern "C" Struct_1413f8540_item* sub_1413f8540(Struct_1413f8540_item* first /* src: GUESS (high) */, Struct_1413f8540_item* last /* src: GUESS (high) */,
                                                Struct_1413f8540_item* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        move_constructor_fa590(&to->bundleInfo, &first->bundleInfo);
        bnet_Mods_MediaInfo_MediaInfo_Move(&to->mediaInfo, &first->mediaInfo);
        bnet_FixedVector_0x5A8_FixedVector_Move(&to->mediaItems, &first->mediaItems);
        bnet_FixedVector_FixedVector_Move_fa1e0(&to->unkA350, &first->unkA350);
        to->unkAC70 = first->unkAC70;
    }
    // the backout guard: nothing is left to destroy when all items are made
    std_Destroy_range_0xAC78(to, to, allocator);
    return to;
}
