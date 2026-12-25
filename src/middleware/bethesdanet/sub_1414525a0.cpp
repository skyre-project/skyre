// name: FixedString::FixedString_Move_1414525a0  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1414525a0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414525a0_o {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1414525a0_o) == 0x28, "Struct_1414525a0_o layout");
}

namespace {
// Struct_1414525a0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414525a0_s {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1414525a0_s) == 0x28, "Struct_1414525a0_s layout");
}

extern "C" void FixedString_Append_8f7c0(void* dst, void* src, unsigned long long n);  // 14128f7c0

extern "C" void* sub_1414525a0(void* self, Struct_1414525a0_o* o) {
    Struct_1414525a0_s* s = (Struct_1414525a0_s*)self;
    s->unk00 = 0;
    s->unk08 = 0;
    s->unk10 = 0;
    s->unk18 = 0;
    s->unk20 = 0;
    s->unk08 = *(volatile long long*)&s->unk00;
    if (o->unk10 == o->unk00) {
        try {
            FixedString_Append_8f7c0(s, &o->unk20, o->unk18);
        } catch (...) {
            throw;
        }
    } else {
        if ((char*)s != (char*)o) {
            s->unk00 = o->unk00;
            s->unk08 = o->unk08;
            s->unk10 = o->unk10;
            o->unk00 = 0;
            o->unk08 = 0;
            o->unk10 = 0;
        }
        s->unk18 = o->unk18;
    }
    o->unk18 = 0;
    o->unk20 = 0;
    o->unk08 = o->unk00;
    return self;
}
