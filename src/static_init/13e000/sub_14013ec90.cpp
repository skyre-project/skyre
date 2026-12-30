// name: CopyStateData  // src: GUESS (confidence: low) (field-by-field copy of a fixed-layout struct vec3 blocks, a sub-object copy, trailing dword returned)

namespace {
// Struct_14013ec90_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013ec90_d {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned int entryFlags;                 // 14  src: GUESS (low)
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned int unk24;                 // 24
    unsigned char items[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14013ec90_d) == 0x58, "Struct_14013ec90_d layout");
}

namespace {
// Struct_14013ec90_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013ec90_s {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned int entryFlags;                 // 14  src: GUESS (low)
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned int unk24;                 // 24
    unsigned char items[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14013ec90_s) == 0x58, "Struct_14013ec90_s layout");
}
extern "C" struct Vec8;
extern "C" Vec8* std_vector_T8_ctor(Vec8* self, Vec8* src);  // 14013edd0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14013ec90(void* a1, void* dest /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    Struct_14013ec90_d* d = (Struct_14013ec90_d*)dest;
    Struct_14013ec90_s* s = (Struct_14013ec90_s*)source;
    d->unk00 = s->unk00;
    float f2 = s->unk10;
    float f1 = s->unk0C;
    float f0 = s->unk08;
    d->unk08 = f0;
    d->unk0C = f1;
    d->unk10 = f2;
    d->unk04 = s->unk04;
    unsigned int entryFlags = s->entryFlags;
    float g2 = s->unk20;
    float g1 = s->unk1C;
    float g0 = s->unk18;
    d->unk18 = g0;
    d->unk1C = g1;
    d->unk20 = g2;
    d->entryFlags = entryFlags;
    d->unk24 = s->unk24;
    std_vector_T8_ctor((Vec8*)&d->items, (Vec8*)&s->items);
    d->unk40 = s->unk40;
    d->unk48 = s->unk48;
    unsigned int r = s->unk50;
    d->unk50 = r;
    return (long long)r;
}
