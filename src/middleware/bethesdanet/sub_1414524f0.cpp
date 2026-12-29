// name: FixedString::FixedString_Move_1414524f0  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// Move-constructs a 0x28-byte small-buffer string/vector-like record from a2 (steals heap storage when not inline, else copies via sub_141453610), then resets a2.
#include <stdint.h>

namespace {
// Struct_1414524f0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414524f0_d {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1414524f0_d) == 0x28, "Struct_1414524f0_d layout");
}

namespace {
// Struct_1414524f0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414524f0_s {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1414524f0_s) == 0x28, "Struct_1414524f0_s layout");
}

extern "C" void FixedString_Append_53610(long long* self, const char* text, unsigned long long length);  // 141453610

extern "C" long long* sub_1414524f0(long long* self, long long* other /* src: GUESS (medium) */) {
    Struct_1414524f0_d* d = (Struct_1414524f0_d*)self;
    Struct_1414524f0_s* s = (Struct_1414524f0_s*)other;
    d->unk00 = 0;
    d->unk08 = 0;
    d->unk10 = 0;
    d->unk18 = 0;
    d->unk20 = 0;
    d->unk08 = d->unk00;
    try {
        if (s->unk10 == s->unk00) {
            FixedString_Append_53610(self, (const char*)&s->unk20, s->unk18);
        } else {
            if (self != other) {
                d->unk00 = s->unk00;
                d->unk08 = s->unk08;
                d->unk10 = s->unk10;
                s->unk00 = 0;
                s->unk08 = 0;
                s->unk10 = 0;
            }
            d->unk18 = s->unk18;
        }
    } catch (...) { throw; }
    s->unk18 = 0;
    s->unk20 = 0;
    s->unk08 = s->unk00;
    return self;
}
