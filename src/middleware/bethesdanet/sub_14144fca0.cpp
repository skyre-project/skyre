// name: bnet::Catalog::VelocityLimit::VelocityLimit_Copy  // src: GUESS (confidence: low) (copies the numbers and flags and the list behind them)

namespace {
// Struct_14144fca0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144fca0_d {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned char unk10;                // 10
    unsigned char unk11;                // 11
    unsigned char _pad_12[0x2];
    unsigned int unk14;                 // 14
    unsigned char unk18[0x30];          // 18  src: SHAPE (embedded object: address only)
    long long unk48;                    // 48
    long long unk50;                    // 50
    unsigned char hasOptional;                // 58  src: GUESS (low)
    unsigned char _pad_59[0x7];
};
static_assert(sizeof(Struct_14144fca0_d) == 0x60, "Struct_14144fca0_d layout");
}

namespace {
// Struct_14144fca0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144fca0_s {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned char unk10;                // 10
    unsigned char unk11;                // 11
    unsigned char _pad_12[0x2];
    unsigned int unk14;                 // 14
    unsigned char unk18[0x30];          // 18  src: SHAPE (embedded object: address only)
    long long unk48;                    // 48
    long long unk50;                    // 50
    unsigned char hasOptional;                // 58  src: GUESS (low)
    unsigned char _pad_59[0x7];
};
static_assert(sizeof(Struct_14144fca0_s) == 0x60, "Struct_14144fca0_s layout");
}
extern "C" void FixedString_FixedString_Move_4aca0(void* dst, void* src);  // 14144aca0

extern "C" void* sub_14144fca0(void* self, Struct_14144fca0_s* s) {
    Struct_14144fca0_d* d = (Struct_14144fca0_d*)self;
    d->unk00 = s->unk00;
    d->unk08 = s->unk08;
    d->unk10 = s->unk10;
    d->unk11 = s->unk11;
    d->unk14 = s->unk14;
    FixedString_FixedString_Move_4aca0(&d->unk18, &s->unk18);
    d->unk48 = s->unk48;
    d->hasOptional = s->hasOptional;
    if (s->hasOptional) {
        d->unk50 = s->unk50;
        s->hasOptional = 0;
    }
    return self;
}
