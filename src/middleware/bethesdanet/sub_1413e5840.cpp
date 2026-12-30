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

extern "C" long long sub_1413e5840(Struct_1413e5840_a1* dest /* src: GUESS (high) */, Struct_1413e5840_a2* source /* src: GUESS (high) */) {
    try {
        dest->unk00 = 0;
        dest->unk08 = 0;
        dest->unk10 = 0;
        dest->unk18 = 0;
        dest->unk20 = 0;
        dest->unk08 = dest->unk00;
        if (source->unk10 == source->unk00) {
            FixedString_Append_e5ca0(dest, &source->unk20, source->unk18);
        } else {
            if ((char*)dest != (char*)source) {
                dest->unk00 = source->unk00;
                dest->unk08 = source->unk08;
                dest->unk10 = source->unk10;
                source->unk00 = 0;
                source->unk08 = 0;
                source->unk10 = 0;
            }
            dest->unk18 = source->unk18;
        }
        source->unk18 = 0;
        source->unk20 = 0;
        source->unk08 = source->unk00;
        dest->unkFC0 = source->unkFC0;
        dest->unkFC1 = source->unkFC1;
        return (long long)dest;
    } catch (...) {
        throw;
    }
}
