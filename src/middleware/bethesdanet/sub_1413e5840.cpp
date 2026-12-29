// name: FixedStringW::FixedStringW_Move_1413e5840  // src: GUESS (confidence: medium) (Move-construct a record from a2 into a1 (buffer swap/steal with SSO-style tail), returns a1)
// Move-construct a record from a2 into a1 (buffer swap/steal with SSO-style tail), returns a1.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413e5840_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e5840_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0xF9F];
    unsigned char unkFC0;               // FC0
    unsigned char unkFC1;               // FC1
    unsigned char _pad_FC2[0x6];
};
static_assert(sizeof(Struct_1413e5840_a1) == 0xFC8, "Struct_1413e5840_a1 layout");
}

namespace {
// Struct_1413e5840_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e5840_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0xF9F];
    unsigned char unkFC0;               // FC0
    unsigned char unkFC1;               // FC1
    unsigned char _pad_FC2[0x6];
};
static_assert(sizeof(Struct_1413e5840_a2) == 0xFC8, "Struct_1413e5840_a2 layout");
}

extern "C" void FixedString_Append_e5ca0(void* self, void* text, long long n);  // 1413e5ca0

extern "C" long long sub_1413e5840(Struct_1413e5840_a1* a1, Struct_1413e5840_a2* a2) {
    try {
        a1->unk00 = 0;
        a1->unk08 = 0;
        a1->unk10 = 0;
        a1->unk18 = 0;
        a1->unk20 = 0;
        a1->unk08 = a1->unk00;
        if (a2->unk10 == a2->unk00) {
            FixedString_Append_e5ca0(a1, &a2->unk20, a2->unk18);
        } else {
            if ((char*)a1 != (char*)a2) {
                a1->unk00 = a2->unk00;
                a1->unk08 = a2->unk08;
                a1->unk10 = a2->unk10;
                a2->unk00 = 0;
                a2->unk08 = 0;
                a2->unk10 = 0;
            }
            a1->unk18 = a2->unk18;
        }
        a2->unk18 = 0;
        a2->unk20 = 0;
        a2->unk08 = a2->unk00;
        a1->unkFC0 = a2->unkFC0;
        a1->unkFC1 = a2->unkFC1;
        return (long long)a1;
    } catch (...) {
        throw;
    }
}
