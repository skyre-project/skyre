// name: move constructor  // src: GUESS (confidence: high) (moves every member in turn; the other object is left with empty texts and lists and without optional values)
// The move constructor of a large answer of the server with texts and three lists.
#include "bnet_b_fixed_string_move.h"
#include "bnet_b_member_move.h"

struct Head {
    char unk000[0x720];  // 000
};
using Text = bnet::FixedString<64>;
using Name = bnet::FixedString<40>;
using LongText = bnet::FixedString<400>;
struct NumberedText {
    void* number;                       // 00
    bnet::FixedString<50> text;         // 08
};
static_assert(sizeof(NumberedText) == 0x60, "NumberedText size");
struct Entry {
    char unk000[0x298];  // 000
};
struct NamedText {
    Name name;                          // 000
    LongText text;                      // 048
};
static_assert(sizeof(NamedText) == 0x1F8, "NamedText size");
using NumberedTexts = bnet::SmallVector<NumberedText, 1>;
using Entries = bnet::SmallVector<Entry, 1>;
using NamedTexts = bnet::SmallVector<NamedText, 3>;
struct Answer {
    Head unk0000;                       // 0000
    void* unk0720[2];                   // 0720
    bnet::FixedString<80> unk0730;      // 0730
    Text unk07A0;                       // 07A0
    Text unk0800;                       // 0800
    Text unk0860;                       // 0860
    int unk08C0;                        // 08C0
    int pad08C4;                        // 08C4
    bnet::FixedString<70> unk08C8;      // 08C8
    LongText unk0930;                   // 0930
    Name unk0AE0;                       // 0AE0
    NumberedTexts unk0B28;              // 0B28
    bnet::FixedString<200> unk0BA8;     // 0BA8
    Entries unk0C90;                    // 0C90
    bnet::Vector<char> unk0F48;         // 0F48
    NamedTexts unk0F60;                 // 0F60
    void* unk1568;                      // 1568
    int unk1570;                        // 1570
    int pad1574;                        // 1574
    bnet::Optional<void*> unk1578;      // 1578
    bnet::Optional<int> unk1588;        // 1588
    bool unk1590;                       // 1590
    bool unk1591;                       // 1591
};
static_assert(offsetof(Answer, unk0930) == 0x930, "Answer layout");
static_assert(offsetof(Answer, unk0B28) == 0xB28, "Answer layout");
static_assert(offsetof(Answer, unk0C90) == 0xC90, "Answer layout");
static_assert(offsetof(Answer, unk0F60) == 0xF60, "Answer layout");
static_assert(offsetof(Answer, unk1591) == 0x1591, "Answer layout");

extern "C" void SmallVector_ctor(Head* self, Head* other);  // 1414531e0: move constructors
extern "C" void FixedString_ctor_52650(bnet::FixedString<80>* self, bnet::FixedString<80>* other);  // 141452650
extern "C" void FixedString_FixedString_Move_7c470(Text* self, Text* other);  // 14137c470
extern "C" void FixedString_FixedString_Move_524f0(LongText* self, LongText* other);  // 1414524f0
extern "C" void FixedString_FixedString_Move_0c6e0(Name* self, Name* other);  // 14130c6e0
extern "C" void FixedString_FixedString_Move_525a0(bnet::FixedString<50>* self, bnet::FixedString<50>* other);  // 1414525a0
extern "C" void FixedString_ctor_4ad50(bnet::FixedString<200>* self, bnet::FixedString<200>* other);  // 14144ad50
extern "C" void move_constructor_4fe00(Entry* self, Entry* other);  // 14144fe00
extern "C" void FixedString_Append_53820(bnet::FixedString<70>* self, const char* text, size_t length);  // 141453820: Append
extern "C" void bnet_FixedVector_0x60_Destroy_Inline28(NumberedTexts* self);  // 141453de0: destroys the items in the buffer
extern "C" void std_Destroy_range_50410(NumberedText* first, NumberedText* last);  // 141450410: destroys a range of items
extern "C" void std_vector_dtor_56320(bnet::Vector<NumberedText>* self);  // 141456320: the destructor of std::vector
extern "C" void bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_53e60(Entries* self);  // 141453e60: the same for the second list
extern "C" void std_Destroy_range_50490(Entry* first, Entry* last);  // 141450490
extern "C" void std_vector_dtor_563f0(bnet::Vector<Entry>* self);  // 1414563f0
extern "C" void bnet_FixedVector_clear_566a0(NamedTexts* self);  // 1414566a0: clear
extern "C" void std_vector_dtor_56370(bnet::Vector<NamedText>* self);  // 141456370: the destructor of std::vector

static __forceinline void MoveNumberedText(NumberedText* self, NumberedText* other) {
    self->number = other->number;
    FixedString_FixedString_Move_525a0(&self->text, &other->text);
}
static __forceinline void MoveNamedText(NamedText* self, NamedText* other) {
    FixedString_FixedString_Move_0c6e0(&self->name, &other->name);
    FixedString_FixedString_Move_524f0(&self->text, &other->text);
}

extern "C" Answer* sub_141452cc0(Answer* self, Answer* other) {
    SmallVector_ctor(&self->unk0000, &other->unk0000);
    self->unk0720[0] = other->unk0720[0];
    self->unk0720[1] = other->unk0720[1];
    FixedString_ctor_52650(&self->unk0730, &other->unk0730);
    FixedString_FixedString_Move_7c470(&self->unk07A0, &other->unk07A0);
    FixedString_FixedString_Move_7c470(&self->unk0800, &other->unk0800);
    FixedString_FixedString_Move_7c470(&self->unk0860, &other->unk0860);
    self->unk08C0 = other->unk08C0;
    bnet::MoveConstruct(&self->unk08C8, &other->unk08C8, FixedString_Append_53820);
    FixedString_FixedString_Move_524f0(&self->unk0930, &other->unk0930);
    FixedString_FixedString_Move_0c6e0(&self->unk0AE0, &other->unk0AE0);
    auto clearNumberedTexts = [](NumberedTexts* texts) { bnet::ClearItems(texts, bnet_FixedVector_0x60_Destroy_Inline28, std_Destroy_range_50410); };
    bnet::MoveConstruct(&self->unk0B28, &other->unk0B28, clearNumberedTexts, std_vector_dtor_56320, MoveNumberedText);
    FixedString_ctor_4ad50(&self->unk0BA8, &other->unk0BA8);
    auto clearEntries = [](Entries* entries) { bnet::ClearItems(entries, bnet_FixedVector_bnet_Catalog_PriceInfo_Destroy_Inline_53e60, std_Destroy_range_50490); };
    bnet::MoveConstruct(&self->unk0C90, &other->unk0C90, clearEntries, std_vector_dtor_563f0, move_constructor_4fe00);
    bnet::MoveConstruct(&self->unk0F48, &other->unk0F48);
    bnet::MoveConstruct(&self->unk0F60, &other->unk0F60, bnet_FixedVector_clear_566a0, std_vector_dtor_56370, MoveNamedText);
    self->unk1568 = other->unk1568;
    self->unk1570 = other->unk1570;
    bnet::MoveConstruct(&self->unk1578, &other->unk1578);
    bnet::MoveConstruct(&self->unk1588, &other->unk1588);
    self->unk1590 = other->unk1590;
    self->unk1591 = other->unk1591;
    return self;
}
