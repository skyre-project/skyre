// name: JsonWriter::JsonWriter_1412ffec0  // src: GUESS (confidence: medium) (constructor zero-initializing header (+0x0..+0x20) and footer (+0x1020..+0x1038))
// sub_1412ffec0: constructor zero-initializing header (+0x0..+0x20) and footer (+0x1020..+0x1038)
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1412ffec0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ffec0_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0xFFF];
    unsigned long long unk1020;         // 1020
    unsigned long long unk1028;         // 1028
    unsigned long long unk1030;         // 1030
    unsigned long long unk1038;         // 1038
};
static_assert(sizeof(Struct_1412ffec0_self) == 0x1040, "Struct_1412ffec0_self layout");
}

extern "C" void* sub_1412ffec0(Struct_1412ffec0_self* self) {
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    _ReadWriteBarrier();
    self->unk08 = self->unk00;
    _ReadWriteBarrier();
    self->unk1020 = 0;
    self->unk1028 = 0;
    self->unk1030 = 0;
    self->unk1038 = 0;
    return self;
}
