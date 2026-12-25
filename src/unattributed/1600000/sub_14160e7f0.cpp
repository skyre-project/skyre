// name: MarkupParser_InitAndFeed  // src: GUESS (confidence: medium) (initializes config, then calls MarkupParser_FeedText)

namespace {
// Struct_14160e7f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160e7f0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char unk14[0x8];           // 14
    unsigned char unk1C[0x8];           // 1C
    unsigned char _pad_24[0x4];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    char unk40;                         // 40
    unsigned char _pad_41[0xF];
    int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14160e7f0_self) == 0x58, "Struct_14160e7f0_self layout");
}
struct Parser;
extern "C" void MarkupParser_FeedText(void* self, const char* text);  // 14160e190

// Initializes a parser-config object (zero fields, float defaults, flags) and calls sub_14160e190.
extern "C" void* sub_14160e7f0(Struct_14160e7f0_self* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */, int value /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    try {
        (*(unsigned long long*)&self->unk14) = 0;
        (*(unsigned long long*)&self->unk1C) = 0;
        self->unk28 = 0;
        self->unk30 = 0;
        self->unk38 = 0;
        (*(unsigned long long*)&self->unk04) = 0;
        // float defaults stored as raw bits (0x42C80000 is 100.0f)
        self->unk0C = 0x44D48000u;
        self->unk10 = 0x42C80000u;
        self->unk50 = value;
        self->unk40 = flag;
        MarkupParser_FeedText(self, text);
    } catch (...) {
        throw;
    }
    return self;
}
