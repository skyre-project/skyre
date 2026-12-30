// name: MarkupParser::MarkupParser  // src: GUESS (confidence: medium) (zeroes and sets default fields on self, then calls MarkupParser_FeedTextself, text and returns self)
// sub_14160e850: init record at self (zero fields, float consts, flags at +0x50), call MarkupParser_FeedText(self, text), return self.

namespace {
// Struct_14160e850_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160e850_rec {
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
    unsigned char unk40;                // 40
    unsigned char _pad_41[0xF];
    int flags;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14160e850_rec) == 0x58, "Struct_14160e850_rec layout");
}
struct Parser;
extern "C" void MarkupParser_FeedText(void* self, const char* text);  // 14160e190

extern "C" void* sub_14160e850(Struct_14160e850_rec* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */, int flags /* src: GUESS (low) */) {
    Struct_14160e850_rec* rec = self;  // src: GUESS (medium) record base, all offsets relative to it
    try {
        (*(unsigned long long*)&rec->unk14) = 0;
        (*(unsigned long long*)&rec->unk1C) = 0;
        rec->unk28 = 0;
        rec->unk30 = 0;
        rec->unk38 = 0;
        (*(unsigned long long*)&rec->unk04) = 0;
        rec->unk0C = 0x44D48000u;  // float default, kept as bits
        rec->unk10 = 0x42C80000u;  // float default, kept as bits
        rec->flags = flags;
        rec->unk40 = 0;
        MarkupParser_FeedText(self, text);  // MarkupParser_FeedText(self, text)
    } catch (...) {
        throw;
    }
    return self;
}
