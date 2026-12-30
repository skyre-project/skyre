// name: FixedString::FixedString_Move_14131a670  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// Move-construct a 0x28-byte vector-like object from a2 into a1 (EH-wrapped); returns a1.
#include <stdint.h>

namespace {
// Struct_14131a670_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131a670_p {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14131a670_p) == 0x28, "Struct_14131a670_p layout");
}

namespace {
// Struct_14131a670_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131a670_q {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14131a670_q) == 0x28, "Struct_14131a670_q layout");
}

extern "C" void FixedString_Append_1b000(void* dst, void* src, long long n);  // 14131b000

extern "C" void* sub_14131a670(void* self, void* source /* src: GUESS (high) */) {
    Struct_14131a670_p* p = (Struct_14131a670_p*)self;
    Struct_14131a670_q* q = (Struct_14131a670_q*)source;
    try {
        p->unk00 = 0;
        p->unk08 = 0;
        p->unk10 = 0;
        p->unk18 = 0;
        p->unk20 = 0;
        p->unk08 = p->unk00;
        if (q->unk10 == q->unk00) {
            FixedString_Append_1b000(self, &q->unk20, q->unk18);
        } else {
            if (self != source) {
                p->unk00 = q->unk00;
                p->unk08 = q->unk08;
                p->unk10 = q->unk10;
                q->unk00 = 0;
                q->unk08 = 0;
                q->unk10 = 0;
            }
            p->unk18 = q->unk18;
        }
        q->unk18 = 0;
        q->unk20 = 0;
        q->unk08 = q->unk00;
    } catch (...) {
        throw;
    }
    return self;
}
