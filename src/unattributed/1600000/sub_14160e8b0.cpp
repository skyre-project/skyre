// name: MarkupParser::MarkupParser  // src: GUESS (confidence: medium) (resets state fields, then feeds text to MarkupParser_FeedText)
#include <windows.h>

namespace {
// Struct_14160e8b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160e8b0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0xC];           // 1C  src: SHAPE (embedded object: address only)
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_14160e8b0_self) == 0x48, "Struct_14160e8b0_self layout");
}

struct Parser;
extern "C" void MarkupParser_FeedText(void* self /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */);  // 14160e190

extern "C" void* sub_14160e8b0(Parser* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */) {
    try {
        *(unsigned long long*)((Struct_14160e8b0_self*)self)->unk14 = 0;
        *(unsigned long long*)((Struct_14160e8b0_self*)self)->unk1C = 0;
        ((Struct_14160e8b0_self*)self)->unk28 = 0;
        ((Struct_14160e8b0_self*)self)->unk30 = 0;
        ((Struct_14160e8b0_self*)self)->unk38 = 0;
        *(unsigned long long*)((Struct_14160e8b0_self*)self)->unk04 = 0;
        ((Struct_14160e8b0_self*)self)->unk0C = 0x44D48000;
        ((Struct_14160e8b0_self*)self)->unk10 = 0x42C80000;
        ((Struct_14160e8b0_self*)self)->unk40 = 0;
        MarkupParser_FeedText(self, text);  // retail forwards rdx (the text)
        return self;
    } catch (...) {
        throw;
    }
}
