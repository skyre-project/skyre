// name: bnet::ServerAddress::CopyTexts  // src: GUESS (confidence: medium) (Copies a two-buffer string-like record (+0x0 and +0x220 sub-objects) from a2 into a1 and returns a1)
// Copies a two-buffer string-like record (+0x0 and +0x220 sub-objects) from a2 into a1 and returns a1.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141384560_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141384560_s {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    unsigned long long unk18;           // 18
    unsigned char unk20[0x200];         // 20  src: SHAPE (embedded object: address only)
    char* unk220;                       // 220
    unsigned char _pad_228[0x8];
    long long unk230;                   // 230
    unsigned long long unk238;          // 238
    unsigned char unk240[0x200];        // 240  src: SHAPE (embedded object: address only)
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
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x1FE];
    unsigned long long unk220;          // 220
    unsigned long long unk228;          // 228
    unsigned char _pad_230[0x8];
    unsigned long long unk238;          // 238
    unsigned short unk240;              // 240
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
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk08 = self->unk00;
    char* p = s->unk00;
    if (((s->unk10 - (long long)p) >> 1) == 0)
        p = (char*)&s->unk20;
    FixedString_Append_84710(self, p, s->unk18);
    self->unk238 = 0;
    self->unk240 = 0;
    self->unk228 = self->unk220;
    char* q = s->unk220;
    if (((s->unk230 - (long long)q) >> 1) == 0)
        q = (char*)&s->unk240;
    FixedString_Append_84710(&self->unk220, q, s->unk238);
    self->unk440 = s->unk440;
    self->unk442 = s->unk442;
    self->unk444 = s->unk444;
    return dest;
}
