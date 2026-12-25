// name: move constructor  // src: GUESS (confidence: high) (moves every member in turn; the other object is left with empty texts and lists and without optional values)
// The move constructor of an answer of the server with two texts, two optional numbers, an optional group of members and a list of texts.
#include "bnet_b_fixed_string_move.h"
#include "bnet_b_member_move.h"

struct Part {
    char unk00[0x30];  // 00
};
struct Details {
    Part unk00;                         // 00
    Part unk30;                         // 30
    void* unk60;                        // 60
    bnet::FixedString<80> unk68;        // 68
};
static_assert(sizeof(Details) == 0xD8, "Details layout");
using Text = bnet::FixedString<64>;
using Texts = bnet::SmallVector<Text, 3>;
struct Answer {
    void* unk000[3];                    // 000
    bool unk018;                        // 018
    char pad019[7];                     // 019
    void* unk020;                       // 020
    bnet::FixedString<200> unk028;      // 028
    void* unk110[2];                    // 110
    bnet::Vector<char> unk120;          // 120
    void* unk138;                       // 138
    int unk140;                         // 140
    int pad144;                         // 144
    bnet::Optional<void*> unk148;       // 148
    bnet::Optional<int> unk158;         // 158
    bnet::Optional<Details> unk160;     // 160
    Texts unk240;                       // 240
};
static_assert(offsetof(Answer, unk120) == 0x120, "Answer layout");
static_assert(offsetof(Answer, unk160) == 0x160, "Answer layout");
static_assert(offsetof(Answer, unk240) == 0x240, "Answer layout");
static_assert(sizeof(Answer) == 0x380, "Answer layout");

extern "C" void FixedString_append(bnet::FixedString<200>* self, const char* text, size_t length);  // 1412718b0: Append
extern "C" void FixedString_Append_71060(bnet::FixedString<80>* self, const char* text, size_t length);  // 141271060: Append
extern "C" void FixedString_ctor_f9a70(Part* self, Part* other);  // 1413f9a70: move constructor
extern "C" void FixedString_FixedString_Move_7c470(Text* self, Text* other);  // 14137c470: move constructor
extern "C" void bnet_FixedVector_0x60_clear(Texts* self);  // 141274470: clear
extern "C" void std_Destroy_range_a3210(void* allocator, Text* first, Text* last);  // 1412a3210: destroys a range of texts

static __forceinline void MoveDetails(Details* self, Details* other) {
    FixedString_ctor_f9a70(&self->unk00, &other->unk00);
    FixedString_ctor_f9a70(&self->unk30, &other->unk30);
    self->unk60 = other->unk60;
    bnet::MoveConstruct(&self->unk68, &other->unk68, FixedString_Append_71060);
}

static void DestroyTexts(bnet::Vector<Text>* self) {
    if (!self->first)
        return;
    std_Destroy_range_a3210(self, self->first, self->last);
    bnet::Free(self->first);
    bnet::SetEmpty(self);
}

extern "C" Answer* sub_1413fb6b0(Answer* self, Answer* other) {
    self->unk000[0] = other->unk000[0];
    self->unk000[1] = other->unk000[1];
    self->unk000[2] = other->unk000[2];
    self->unk018 = other->unk018;
    self->unk020 = other->unk020;
    bnet::MoveConstruct(&self->unk028, &other->unk028, FixedString_append);
    self->unk110[0] = other->unk110[0];
    self->unk110[1] = other->unk110[1];
    bnet::MoveConstruct(&self->unk120, &other->unk120);
    self->unk138 = other->unk138;
    self->unk140 = other->unk140;
    bnet::MoveConstruct(&self->unk148, &other->unk148);
    bnet::MoveConstruct(&self->unk158, &other->unk158);
    bnet::MoveConstruct(&self->unk160, &other->unk160, MoveDetails);
    bnet::MoveConstruct(&self->unk240, &other->unk240, bnet_FixedVector_0x60_clear, DestroyTexts, FixedString_FixedString_Move_7c470);
    return self;
}
