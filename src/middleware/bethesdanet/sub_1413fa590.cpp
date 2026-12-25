// name: move constructor  // src: GUESS (confidence: high) (moves every member in turn; the other object is left with empty texts and lists and without optional values)
// The move constructor of a large answer of the server: many texts, some optional values, and a list of texts at its end.
#include "bnet_b_member_move.h"
#include "bnet_callback.h"

template <size_t kSize>
struct Part {  // a member with a move constructor of its own
    char bytes[kSize];
};
using Name = bnet::FixedString<40>;
using Text = bnet::FixedString<64>;
using LongText = bnet::FixedString<256>;
using Texts = bnet::SmallVector<Text, 6>;
struct Flags {
    bool values[12];
};
struct Numbers {
    long long values[0x62];
};
struct Answer {
    Name unk0000;                       // 0000
    void* unk0048[2];                   // 0048
    int unk0058;                        // 0058
    int pad005C;                        // 005C
    Part<0x68> unk0060;                 // 0060
    bnet::InlineString<256> unk00C8;    // 00C8
    Text unk01D8;                       // 01D8
    LongText unk0238;                   // 0238
    LongText unk0358;                   // 0358
    Text unk0478;                       // 0478
    LongText unk04D8;                   // 04D8
    Text unk05F8;                       // 05F8
    void* unk0658;                      // 0658
    Name unk0660;                       // 0660
    Name unk06A8;                       // 06A8
    bnet::Optional<Name> unk06F0;       // 06F0
    bnet::Optional<Name> unk0740;       // 0740
    void* unk0790[2];                   // 0790
    bnet::Optional<void*> unk07A0;      // 07A0
    bnet::Optional<void*> unk07B0;      // 07B0
    Flags unk07C0;                      // 07C0
    int pad07CC;                        // 07CC
    Part<0x140> unk07D0;                // 07D0
    Part<0x2A0> unk0910;                // 0910
    Part<0x1A0> unk0BB0;                // 0BB0
    Part<0x68> unk0D50;                 // 0D50
    Part<0x5A8> unk0DB8;                // 0DB8
    void* unk1360[2];                   // 1360
    Part<0xA0> unk1370;                 // 1370
    Part<0x4020> unk1410;               // 1410
    Numbers unk5430;                    // 5430
    Texts unk5740;                      // 5740
    void* unk59A0;                      // 59A0
};
static_assert(offsetof(Answer, unk06F0) == 0x6F0, "Answer layout");
static_assert(offsetof(Answer, unk07D0) == 0x7D0, "Answer layout");
static_assert(offsetof(Answer, unk5430) == 0x5430, "Answer layout");
static_assert(offsetof(Answer, unk59A0) == 0x59A0, "Answer layout");

extern "C" void FixedString_FixedString_Move_0c6e0(Name* self, Name* other);  // 14130c6e0: move constructors
extern "C" void FixedString_FixedString_Move_f9910(Text* self, Text* other);  // 1413f9910
extern "C" void FixedString_FixedString_Move_7c470(Text* self, Text* other);  // 14137c470
extern "C" void FixedString_FixedString_Move_f9700(LongText* self, LongText* other);  // 1413f9700
extern "C" void bnet_FixedVector_unsigned_int_FixedVector_Move(Part<0x68>* self, Part<0x68>* other);  // 1413fa3f0
extern "C" void bnet_FixedVector_0x48_FixedVector_Move(Part<0x140>* self, Part<0x140>* other);  // 1413f9c80
extern "C" void bnet_FixedVector_0xA0_FixedVector_Move(Part<0x2A0>* self, Part<0x2A0>* other);  // 1413f9ed0
extern "C" void bnet_FixedVector_FixedVector_Move_f9db0(Part<0x1A0>* self, Part<0x1A0>* other);  // 1413f9db0
extern "C" void bnet_FixedVector_unsigned_int64_FixedVector_Move(Part<0x68>* self, Part<0x68>* other);  // 1413fa300
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(Part<0x5A8>* self, Part<0x5A8>* other);  // 1413fb480
extern "C" void FixedString_FixedString_Move_f99c0(Part<0xA0>* self, Part<0xA0>* other);  // 1413f99c0
extern "C" void bnet_FixedVector_FixedVector_Move_fa000(Part<0x4020>* self, Part<0x4020>* other);  // 1413fa000
extern "C" void FixedString_Append_59dd0(bnet::InlineString<256>* self, const char* text, size_t length);  // 141259dd0: Append
extern "C" void bnet_FixedVector_Destroy_Inline_fc6a0(Texts* self);  // 1413fc6a0: destroys the texts in the buffer
extern "C" void std_Destroy_range_7bde0(Text* first, Text* last);  // 14137bde0: destroys a range of texts
extern "C" void std_vector_dtor_7e850(bnet::Vector<Text>* self);  // 14137e850: the destructor of std::vector

static __forceinline void MoveText(bnet::InlineString<256>* self, bnet::InlineString<256>* other) {
    self->Clear();
    FixedString_Append_59dd0(self, other->text, other->length);
    other->Clear();
}

extern "C" Answer* sub_1413fa590(Answer* self, Answer* other) {
    FixedString_FixedString_Move_0c6e0(&self->unk0000, &other->unk0000);
    self->unk0048[0] = other->unk0048[0];
    self->unk0048[1] = other->unk0048[1];
    self->unk0058 = other->unk0058;
    bnet_FixedVector_unsigned_int_FixedVector_Move(&self->unk0060, &other->unk0060);
    MoveText(&self->unk00C8, &other->unk00C8);
    FixedString_FixedString_Move_f9910(&self->unk01D8, &other->unk01D8);
    FixedString_FixedString_Move_f9700(&self->unk0238, &other->unk0238);
    FixedString_FixedString_Move_f9700(&self->unk0358, &other->unk0358);
    FixedString_FixedString_Move_f9910(&self->unk0478, &other->unk0478);
    FixedString_FixedString_Move_f9700(&self->unk04D8, &other->unk04D8);
    FixedString_FixedString_Move_7c470(&self->unk05F8, &other->unk05F8);
    self->unk0658 = other->unk0658;
    FixedString_FixedString_Move_0c6e0(&self->unk0660, &other->unk0660);
    FixedString_FixedString_Move_0c6e0(&self->unk06A8, &other->unk06A8);
    bnet::MoveConstruct(&self->unk06F0, &other->unk06F0, FixedString_FixedString_Move_0c6e0);
    bnet::MoveConstruct(&self->unk0740, &other->unk0740, FixedString_FixedString_Move_0c6e0);
    self->unk0790[0] = other->unk0790[0];
    self->unk0790[1] = other->unk0790[1];
    bnet::MoveConstruct(&self->unk07A0, &other->unk07A0);
    bnet::MoveConstruct(&self->unk07B0, &other->unk07B0);
    self->unk07C0 = other->unk07C0;
    bnet_FixedVector_0x48_FixedVector_Move(&self->unk07D0, &other->unk07D0);
    bnet_FixedVector_0xA0_FixedVector_Move(&self->unk0910, &other->unk0910);
    bnet_FixedVector_FixedVector_Move_f9db0(&self->unk0BB0, &other->unk0BB0);
    bnet_FixedVector_unsigned_int64_FixedVector_Move(&self->unk0D50, &other->unk0D50);
    bnet_Mods_MediaInfo_MediaInfo_Move(&self->unk0DB8, &other->unk0DB8);
    self->unk1360[0] = other->unk1360[0];
    self->unk1360[1] = other->unk1360[1];
    FixedString_FixedString_Move_f99c0(&self->unk1370, &other->unk1370);
    bnet_FixedVector_FixedVector_Move_fa000(&self->unk1410, &other->unk1410);
    self->unk5430 = other->unk5430;
    auto clear = [](Texts* texts) { bnet::ClearItems(texts, bnet_FixedVector_Destroy_Inline_fc6a0, std_Destroy_range_7bde0); };
    bnet::MoveConstruct(&self->unk5740, &other->unk5740, clear, std_vector_dtor_7e850, FixedString_FixedString_Move_f9910);
    self->unk59A0 = other->unk59A0;
    return self;
}
