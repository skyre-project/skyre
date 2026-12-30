// name: FixedString::FixedString_Move_14137c310  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14137c310_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c310_d {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14137c310_d) == 0x28, "Struct_14137c310_d layout");
}

namespace {
// Struct_14137c310_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c310_s {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14137c310_s) == 0x28, "Struct_14137c310_s layout");
}

extern "C" void FixedString_Append_ae090(void*, void*, unsigned long long);  // 1412ae090

extern "C" __int64 sub_14137c310(__int64 dest /* src: GUESS (medium) */, Struct_14137c310_s* s) {
    Struct_14137c310_d* d = (Struct_14137c310_d*)dest;
    d->unk00 = 0;
    d->unk08 = 0;
    d->unk10 = 0;
    d->unk18 = 0;
    d->unk20 = 0;
    d->unk08 = *(volatile unsigned long long*)&d->unk00;
    if (s->unk10 == s->unk00) {
        try {
            FixedString_Append_ae090(d, &s->unk20, s->unk18);
        } catch (...) {
            throw;
        }
    } else {
        if ((char*)d != (char*)s) {
            d->unk00 = s->unk00;
            d->unk08 = s->unk08;
            d->unk10 = s->unk10;
            s->unk00 = 0;
            s->unk08 = 0;
            s->unk10 = 0;
        }
        d->unk18 = s->unk18;
    }
    s->unk18 = 0;
    s->unk20 = 0;
    s->unk08 = s->unk00;
    return dest;
}
