// name: InitDefaultState  // src: GUESS (confidence: low) (zeroes pointer and int fields, sets -1 sentinel and flag byte, returns self; looks like a constructo)

namespace {
// Struct_1409990d0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409990d0_base {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    unsigned char localizedName[0x8];           // 10  src: GUESS (low)
    long long unk18;                    // 18
    int index;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    long long unk28;                    // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_1409990d0_base) == 0x38, "Struct_1409990d0_base layout");
}
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void* sub_1409990d0(Struct_1409990d0_base* self /* src: GUESS (high) */) {
    Struct_1409990d0_base* base = self;  // src: GUESS (medium) (alias of self for byte-offset field access)
    base->unk00 = 0;
    base->unk08 = 0;
    BGSLocalizedString_ctor(&base->localizedName);
    base->unk18 = 0;
    base->index = -1;
    base->unk28 = 0;
    base->unk30 = 1;
    return self;
}
