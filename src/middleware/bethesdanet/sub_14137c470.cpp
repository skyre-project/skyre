// name: FixedString::FixedString_Move_14137c470  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)

namespace {
// Struct_14137c470_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c470_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14137c470_a1) == 0x28, "Struct_14137c470_a1 layout");
}

namespace {
// Struct_14137c470_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c470_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14137c470_a2) == 0x28, "Struct_14137c470_a2 layout");
}
extern "C" void FixedString_Append_70a00(long long* p1, long long from, unsigned long long size);  // 141270a00

// Move-construct-style transfer of a string/vector-like record from a2 into dst; returns dst.
extern "C" char* sub_14137c470(Struct_14137c470_a1* dst /* src: GUESS (medium) */, Struct_14137c470_a2* a2) {
    try {
        dst->unk00 = 0;
        dst->unk08 = 0;
        dst->unk10 = 0;
        dst->unk18 = 0;
        dst->unk20 = 0;
        dst->unk08 = dst->unk00;
        if (a2->unk10 == a2->unk00) {
            FixedString_Append_70a00((long long*)dst, (long long)&a2->unk20, a2->unk18);
        } else {
            if ((char*)dst != (char*)a2) {
                dst->unk00 = a2->unk00;
                dst->unk08 = a2->unk08;
                dst->unk10 = a2->unk10;
                a2->unk00 = 0;
                a2->unk08 = 0;
                a2->unk10 = 0;
            }
            dst->unk18 = a2->unk18;
        }
        a2->unk18 = 0;
        a2->unk20 = 0;
        a2->unk08 = a2->unk00;
        return (char*)dst;
    } catch (...) {
        throw;
    }
}
