// name: bnet::Catalog::Price::Price  // src: GUESS (confidence: medium) (memset 0x380-byte object, init fields, return object pointer)
// sub_141449e10: memset 0x380-byte object, init fields, return object pointer

namespace {
// Struct_141449e10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141449e10_self {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned char unk48;                // 48
    unsigned char _pad_49[0xC7];
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned long long unk128;          // 128
    unsigned long long unk130;          // 130
    unsigned long long unk138;          // 138
    unsigned int unk140;                // 140
    unsigned char _pad_144[0xC];
    unsigned char unk150;  // 150
    unsigned char _pad_151[0xB];
    unsigned char unk15C;  // 15C
    unsigned char _pad_15D[0xDB];
    unsigned char unk238;  // 238
    unsigned char _pad_239[0x7];
    unsigned long long unk240;          // 240
    unsigned long long unk248;          // 248
    unsigned long long unk250;          // 250
    unsigned long long unk258;          // 258
};
static_assert(sizeof(Struct_141449e10_self) == 0x260, "Struct_141449e10_self layout");
}
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" __int64 sub_141449e10(__int64 a1) {
    Struct_141449e10_self* self = (Struct_141449e10_self*)a1;
    crt_memset(self, 0, 0x380);
    self->unk30 = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    self->unk48 = 0;
    self->unk30 = self->unk28;
    self->unk110 = 0;
    self->unk118 = 0;
    self->unk120 = 0;
    self->unk128 = 0;
    self->unk130 = 0;
    self->unk138 = 0;
    self->unk140 = 0;
    self->unk150 = 0;
    self->unk15C = 0;
    self->unk238 = 0;
    self->unk240 = 0;
    self->unk248 = 0;
    self->unk250 = 0;
    self->unk258 = 0;
    return a1;
}
