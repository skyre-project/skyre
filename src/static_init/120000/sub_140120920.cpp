// name: CopyAssignRecord34  // src: GUESS (confidence: low) (field-wise copies 0x34 bytes, calls sub-object copy at +0x18, returns dst)
// sub_140120920: copy-construct a 0x34-byte record from a source, invoking sub-object copy at +0x18; returns dst.

namespace {
// Struct_140120920_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140120920_d {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char text[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char unk22;                // 22
    unsigned char _pad_23[0x1];
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_140120920_d) == 0x34, "Struct_140120920_d layout");
}

namespace {
// Struct_140120920_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140120920_s {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char text[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char unk22;                // 22
    unsigned char _pad_23[0x1];
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_140120920_s) == 0x34, "Struct_140120920_s layout");
}
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640

extern "C" void* sub_140120920(void* dest /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    Struct_140120920_d* d = (Struct_140120920_d*)dest;
    Struct_140120920_s* s = (Struct_140120920_s*)source;
    d->unk00 = s->unk00;
    d->unk04 = s->unk04;
    d->unk08 = s->unk08;
    d->unk0C = s->unk0C;
    d->unk10 = s->unk10;
    GString_ctor_fc640((unsigned long long*)&d->text, (unsigned long long*)&s->text);
    d->unk20 = s->unk20;
    d->unk21 = s->unk21;
    d->unk22 = s->unk22;
    d->unk24 = s->unk24;
    d->unk28 = s->unk28;
    d->unk2C = s->unk2C;
    d->unk30 = s->unk30;
    return dest;
}
