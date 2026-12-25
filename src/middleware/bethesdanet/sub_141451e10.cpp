// name: std::_Uninitialized_copy  // src: GUESS (confidence: medium) (sub_141450ad0, a vector's reallocation, copies the old items into the new block with it; the allocator is not used)
// sub_141451e10: copies the items from first to last into raw memory at `to`, member by member (five with copy constructors of
// their own). Returns the end of the copies.
namespace {
// Struct_141451e10_a, _b, _c: members with copy constructors of their own; src: SHAPE
struct Struct_141451e10_a {
    unsigned char data[0x70];
};
struct Struct_141451e10_b {
    unsigned char data[0x120];
};
struct Struct_141451e10_c {
    unsigned char data[0x320];
};

// Struct_141451e10_item: src: SHAPE
struct Struct_141451e10_item {
    unsigned long long unk000;          // 000
    Struct_141451e10_a unk008;          // 008
    unsigned char unk078;               // 078
    unsigned char _pad_079[7];
    Struct_141451e10_b unk080;          // 080
    Struct_141451e10_b unk1A0;          // 1A0
    Struct_141451e10_c unk2C0;          // 2C0
    Struct_141451e10_c unk5E0;          // 5E0
};
static_assert(sizeof(Struct_141451e10_item) == 0x900, "Struct_141451e10_item layout");
}  // namespace

extern "C" void FixedString_ctor_52650(Struct_141451e10_a* self, const Struct_141451e10_a* other);  // 141452650: copy constructors
extern "C" void bnet_Catalog_ItemDetails_ItemDetails_Move(Struct_141451e10_b* self, const Struct_141451e10_b* other);  // 141452c40
extern "C" void bnet_FixedVector_ctor_52700(Struct_141451e10_c* self, const Struct_141451e10_c* other);  // 141452700

extern "C" Struct_141451e10_item* sub_141451e10(const Struct_141451e10_item* first /* src: GUESS (high) */, const Struct_141451e10_item* last /* src: GUESS (high) */,
                                                Struct_141451e10_item* to /* src: GUESS (high) */, void* allocator /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to) {
        to->unk000 = first->unk000;
        FixedString_ctor_52650(&to->unk008, &first->unk008);
        to->unk078 = first->unk078;
        bnet_Catalog_ItemDetails_ItemDetails_Move(&to->unk080, &first->unk080);
        bnet_Catalog_ItemDetails_ItemDetails_Move(&to->unk1A0, &first->unk1A0);
        bnet_FixedVector_ctor_52700(&to->unk2C0, &first->unk2C0);
        bnet_FixedVector_ctor_52700(&to->unk5E0, &first->unk5E0);
    }
    return to;
}
