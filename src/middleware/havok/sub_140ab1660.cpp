// name: hkClass::hkClass  // src: HAVOK_SDK (declared in hkClass.h; stores name, parent, object size, interfaces, enums, members, defaults, attributes, flags and version; 616 static initialisers call it)
// sub_140ab1660 -- 0x50-byte descriptor constructor (617 callers, all static initialisers): stores its 13 used
// arguments field by field and returns this. The 5th argument ([rsp+0x28]) is not read.

namespace {
// Struct_140ab1660_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab1660_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    int unk10;                          // 10
    int unk14;                          // 14
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    void* unk38;                        // 38
    void* unk40;                        // 40
    int unk48;                          // 48
    int unk4C;                          // 4C
};
static_assert(sizeof(Struct_140ab1660_self) == 0x50, "Struct_140ab1660_self layout");
}
extern "C" char* sub_140ab1660(Struct_140ab1660_self* self, void* a2, void* a3, int a4, int unusedArg /* src: GUESS (low) */, int a6, void* a7, int a8, void* a9,
                               int a10, void* a11, void* a12, int a13, int a14) {
    (void)unusedArg;
    self->unk14 = a6;
    self->unk18 = a7;
    self->unk20 = a8;
    self->unk28 = a9;
    self->unk30 = a10;
    self->unk38 = a11;
    self->unk40 = a12;
    self->unk00 = a2;
    self->unk08 = a3;
    self->unk10 = a4;
    self->unk48 = a13;
    self->unk4C = a14;
    return (char*)self;
}
