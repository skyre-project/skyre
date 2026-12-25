// name: bnet::Catalog::BundleItem::BundleItem_Copy  // src: GUESS (confidence: medium) (copy-constructs a 0x5E8+ byte object from a2 into a1 and returns a1)
// sub_14144fbd0: copy-constructs a 0x5E8+ byte object from a2 into a1 and returns a1.

namespace {
// Struct_14144fbd0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144fbd0_d {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x70];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk78;                // 78
    unsigned char _pad_79[0x7];
    unsigned char unk80[0x120];         // 80  src: SHAPE (embedded object: address only)
    unsigned char unk1A0[0x120];        // 1A0  src: SHAPE (embedded object: address only)
    unsigned char unk2C0[0x320];        // 2C0  src: SHAPE (embedded object: address only)
    unsigned char unk5E0[0x8];          // 5E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14144fbd0_d) == 0x5E8, "Struct_14144fbd0_d layout");
}

namespace {
// Struct_14144fbd0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144fbd0_s {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x70];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk78;                // 78
    unsigned char _pad_79[0x7];
    unsigned char unk80[0x120];         // 80  src: SHAPE (embedded object: address only)
    unsigned char unk1A0[0x120];        // 1A0  src: SHAPE (embedded object: address only)
    unsigned char unk2C0[0x320];        // 2C0  src: SHAPE (embedded object: address only)
    unsigned char unk5E0[0x8];          // 5E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14144fbd0_s) == 0x5E8, "Struct_14144fbd0_s layout");
}
extern "C" void FixedString_ctor_52650(void* dst, void* src);  // 141452650
extern "C" void bnet_FixedVector_ctor_52700(void* dst, void* src);  // 141452700
extern "C" void bnet_Catalog_ItemDetails_ItemDetails_Move(void* dst, void* src);  // 141452c40

extern "C" void* sub_14144fbd0(void* self, Struct_14144fbd0_s* s) {
    Struct_14144fbd0_d* d = (Struct_14144fbd0_d*)self;
    d->unk00 = s->unk00;
    FixedString_ctor_52650(&d->unk08, &s->unk08);
    d->unk78 = s->unk78;
    bnet_Catalog_ItemDetails_ItemDetails_Move(&d->unk80, &s->unk80);
    bnet_Catalog_ItemDetails_ItemDetails_Move(&d->unk1A0, &s->unk1A0);
    bnet_FixedVector_ctor_52700(&d->unk2C0, &s->unk2C0);
    bnet_FixedVector_ctor_52700(&d->unk5E0, &s->unk5E0);
    return self;
}
