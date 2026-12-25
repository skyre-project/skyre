// name: bnet::Catalog::PriceInfo::PriceInfo  // src: GUESS (confidence: medium) (clears the 0x298-byte record and sets up its strings)

namespace {
// Struct_14144fdb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144fdb0_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x247];
    int unk270;  // 270
    unsigned char _pad_274[0x1C];
    unsigned char unk290;  // 290
    unsigned char _pad_291[0x7];
};
static_assert(sizeof(Struct_14144fdb0_self) == 0x298, "Struct_14144fdb0_self layout");
}
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

extern "C" void* sub_14144fdb0(void* p) {
    Struct_14144fdb0_self* self = (Struct_14144fdb0_self*)p;
    crt_memset(self, 0, 0x298);
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk10 = self->unk08;
    self->unk270 = 0x7fffffff;
    self->unk290 = 0;
    return p;
}
