// name: FixedStringW::FixedStringW_Copy_141349f30  // src: GUESS (confidence: high) (clears the string and copies the text of another)
// sub_141349f30: zero dst, move/assign string-like buffer from src (or call sub_1412ddcc0 when src empty), reset src.

namespace {
// Struct_141349f30_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141349f30_a {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_141349f30_a) == 0x28, "Struct_141349f30_a layout");
}

namespace {
// Struct_141349f30_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141349f30_b {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_141349f30_b) == 0x28, "Struct_141349f30_b layout");
}
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0

extern "C" void* sub_141349f30(void* self, Struct_141349f30_b* b) {
    Struct_141349f30_a* a = (Struct_141349f30_a*)self;
    try {
        a->unk00 = 0;
        a->unk08 = 0;
        a->unk10 = 0;
        a->unk18 = 0;
        a->unk20 = 0;
        a->unk08 = a->unk00;
        if (((b->unk10 - b->unk00) >> 1) != 0) {
            if ((char*)a != (char*)b) {
                a->unk00 = b->unk00;
                a->unk08 = b->unk08;
                a->unk10 = b->unk10;
                b->unk00 = 0;
                b->unk08 = 0;
                b->unk10 = 0;
            }
            a->unk18 = b->unk18;
        } else {
            FixedStringW_48_Append((long long*)a, &b->unk20, b->unk18);
        }
        b->unk18 = 0;
        b->unk20 = 0;
        b->unk08 = b->unk00;
        return self;
    } catch (...) {
        throw;
    }
}
