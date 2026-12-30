// name: bnet::ServerAddress::CopyTexts  // src: GUESS (confidence: medium) (Copies a two-buffer string-like record (+0x0 and +0x220 sub-objects) from a2 into a1 and returns a1)
// Copies a two-buffer string-like record (+0x0 and +0x220 sub-objects) from a2 into a1 and returns a1.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141384560_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141384560_s {
    char* textBegin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long textLimit;                    // 10  src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char textChars[0x200];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* secondTextBegin;                       // 220  src: GUESS (medium)
    unsigned char _pad_228[0x8];
    long long secondTextLimit;                   // 230  src: GUESS (medium)
    unsigned long long secondTextLength;          // 238  src: GUESS (medium)
    unsigned char secondTextChars[0x200];        // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short unk440;              // 440
    unsigned char unk442;               // 442
    unsigned char _pad_443[0x1];
    unsigned int unk444;  // 444
};
static_assert(sizeof(Struct_141384560_s) == 0x448, "Struct_141384560_s layout");
}

namespace {
// Struct_141384560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141384560_self {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned short textChars;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x1FE];
    unsigned long long secondTextBegin;          // 220  src: GUESS (medium)
    unsigned long long secondTextEnd;          // 228  src: GUESS (medium)
    unsigned char _pad_230[0x8];
    unsigned long long secondTextLength;          // 238  src: GUESS (medium)
    unsigned short secondTextChars;              // 240  src: GUESS (medium)
    unsigned char _pad_242[0x1FE];
    unsigned short unk440;              // 440
    unsigned char unk442;               // 442
    unsigned char _pad_443[0x1];
    unsigned int unk444;  // 444
};
static_assert(sizeof(Struct_141384560_self) == 0x448, "Struct_141384560_self layout");
}

extern "C" void FixedString_Append_84710(void* self, void* p, unsigned long long n);  // 141384710

extern "C" void* sub_141384560(void* dest /* src: GUESS (medium) */, Struct_141384560_s* s) {
    Struct_141384560_self* self = (Struct_141384560_self*)dest;
    self->textLength = 0;
    self->textChars = 0;
    self->textEnd = self->textBegin;
    char* p = s->textBegin;
    if (((s->textLimit - (long long)p) >> 1) == 0)
        p = (char*)&s->textChars;
    FixedString_Append_84710(self, p, s->textLength);
    self->secondTextLength = 0;
    self->secondTextChars = 0;
    self->secondTextEnd = self->secondTextBegin;
    char* q = s->secondTextBegin;
    if (((s->secondTextLimit - (long long)q) >> 1) == 0)
        q = (char*)&s->secondTextChars;
    FixedString_Append_84710(&self->secondTextBegin, q, s->secondTextLength);
    self->unk440 = s->unk440;
    self->unk442 = s->unk442;
    self->unk444 = s->unk444;
    return dest;
}
