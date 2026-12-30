// name: (unknown)::(move constructor)  // src: GUESS (confidence: medium) (std::vector<0x5618-byte item>::_Emplace_reallocate, sub_1414508d0, moves the old items with it)
// sub_141452890: the move constructor of a 0x5618-byte record: each part is moved by its own move constructor, two numbers and a flag
// are copied, a text and a list that keeps 8 items in its own buffer are moved in place. `other`'s texts and list are empty
// afterwards. Returns `self`.
#include "bnet_b_fixed_string_move.h"

namespace {
// Struct_141452890_item: an item of the list; src: SHAPE
struct alignas(8) Struct_141452890_item {
    unsigned char data[0x900];
};
using ItemList = bnet::SmallVector<Struct_141452890_item, 8>;

// Struct_141452890_part*: parts with move constructors of their own, sizes from the offsets; src: SHAPE
struct alignas(8) Struct_141452890_part720 {
    unsigned char data[0x720];
};
struct alignas(8) Struct_141452890_part60 {
    unsigned char data[0x60];
};
struct alignas(8) Struct_141452890_part58 {
    unsigned char data[0x58];
};
struct alignas(8) Struct_141452890_part48 {
    unsigned char data[0x48];
};
struct alignas(8) Struct_141452890_part120 {
    unsigned char data[0x120];
};

// Struct_141452890_record: src: SHAPE
struct Struct_141452890_record {
    Struct_141452890_part720 items;   // 0000  (a FixedVector of 0x380-byte items, sub_1414531e0)  src: GUESS (low)
    unsigned long long unk0720;         // 0720
    bnet::FixedString<80> unk0728;      // 0728
    unsigned long long unk0798;         // 0798
    bnet::FixedString<80> unk07A0;      // 07A0
    Struct_141452890_part60 unk0810;    // 0810
    Struct_141452890_part58 unk0870;    // 0870
    bnet::FixedString<300> unk08C8;     // 08C8
    bnet::FixedString<200> unk0A18;     // 0A18
    Struct_141452890_part48 unk0B00;    // 0B00
    Struct_141452890_part60 unk0B48;    // 0B48
    bool unk0BA8;                       // 0BA8
    Struct_141452890_part120 unk0BB0;   // 0BB0
    Struct_141452890_part120 unk0CD0;   // 0CD0
    ItemList unk0DF0;                   // 0DF0
    unsigned long long unk5610;         // 5610
};
static_assert(offsetof(Struct_141452890_record, unk0728) == 0x728 && offsetof(Struct_141452890_record, unk08C8) == 0x8C8 &&
                  offsetof(Struct_141452890_record, unk0A18) == 0xA18 && offsetof(Struct_141452890_record, unk0BA8) == 0xBA8 &&
                  offsetof(Struct_141452890_record, unk0DF0) == 0xDF0 && offsetof(Struct_141452890_record, unk5610) == 0x5610 &&
                  sizeof(Struct_141452890_record) == 0x5618,
              "Struct_141452890_record layout");
}  // namespace

extern "C" void* SmallVector_ctor(Struct_141452890_part720* self, Struct_141452890_part720* other);  // 1414531e0
extern "C" void* FixedString_ctor_52650(bnet::FixedString<80>* self, bnet::FixedString<80>* other);  // 141452650
extern "C" void* FixedString_FixedString_Move_7c470(Struct_141452890_part60* self, Struct_141452890_part60* other);  // 14137c470
extern "C" void* FixedString_FixedString_Move_525a0(Struct_141452890_part58* self, Struct_141452890_part58* other);  // 1414525a0
extern "C" void FixedString_Append_53400(bnet::FixedString<300>* self, const char* text, size_t length);  // 141453400: Append
extern "C" void* FixedString_ctor_4ad50(bnet::FixedString<200>* self, bnet::FixedString<200>* other);  // 14144ad50
extern "C" void* FixedString_FixedString_Move_0c6e0(Struct_141452890_part48* self, Struct_141452890_part48* other);  // 14130c6e0
extern "C" void* bnet_Catalog_ItemDetails_ItemDetails_Move(Struct_141452890_part120* self, Struct_141452890_part120* other);  // 141452c40
extern "C" void FixedVector_clear_56640(ItemList* self);  // 141456640: clear: destroys the items and sets the size to 0
extern "C" void* bnet_Catalog_BundleItem_BundleItem_Copy(Struct_141452890_item* self, Struct_141452890_item* other);  // 14144fbd0: the item's constructor from another
extern "C" void std_vector_dtor_56250(bnet::Vector<Struct_141452890_item>* self);  // 141456250: ~vector

namespace {
// The list's move constructor: items in `other`'s buffer are moved one by one, a heap block changes its owner.
__forceinline void MoveList(ItemList* self, ItemList* other) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
    self->size = 0;
    FixedVector_clear_56640(self);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            bnet_Catalog_BundleItem_BundleItem_Copy(&self->inlineItems[i], &other->inlineItems[i]);
        self->size = other->size;
        FixedVector_clear_56640(other);
        return;
    }
    if (self != other) {
        std_vector_dtor_56250(self);
        self->first = other->first;
        self->last = other->last;
        self->endOfBlock = other->endOfBlock;
        other->first = nullptr;
        other->last = nullptr;
        other->endOfBlock = nullptr;
    }
    self->size = other->size;
    other->size = 0;
}
}  // namespace

extern "C" Struct_141452890_record* sub_141452890(Struct_141452890_record* self /* src: GUESS (high) */, Struct_141452890_record* other /* src: GUESS (high) */) {
    SmallVector_ctor(&self->items, &other->items);
    self->unk0720 = other->unk0720;
    FixedString_ctor_52650(&self->unk0728, &other->unk0728);
    self->unk0798 = other->unk0798;
    FixedString_ctor_52650(&self->unk07A0, &other->unk07A0);
    FixedString_FixedString_Move_7c470(&self->unk0810, &other->unk0810);
    FixedString_FixedString_Move_525a0(&self->unk0870, &other->unk0870);
    bnet::MoveConstruct(&self->unk08C8, &other->unk08C8, FixedString_Append_53400);
    FixedString_ctor_4ad50(&self->unk0A18, &other->unk0A18);
    FixedString_FixedString_Move_0c6e0(&self->unk0B00, &other->unk0B00);
    FixedString_FixedString_Move_7c470(&self->unk0B48, &other->unk0B48);
    self->unk0BA8 = other->unk0BA8;
    bnet_Catalog_ItemDetails_ItemDetails_Move(&self->unk0BB0, &other->unk0BB0);
    bnet_Catalog_ItemDetails_ItemDetails_Move(&self->unk0CD0, &other->unk0CD0);
    MoveList(&self->unk0DF0, &other->unk0DF0);
    self->unk5610 = other->unk5610;
    return self;
}
