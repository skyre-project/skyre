// name: GFxRenderGenStroker::GFxRenderGenStroker  // src: GUESS (confidence: high) (constructor: sets the vtable 141a3e890, whose slot 0 is GFxRenderGenStroker's destructor)
// sub_140e247d0 -- constructor of the 0x130-byte Scaleform stroker that sub_140e227b0 builds for hit-testing a
// stroked shape (main-menu button hover): GRefCountImplCore base vptr, then the stroker vptr, refcount 1, width /
// scale 1.0, line join/cap defaults (3, 2, 2), miter limit 4.0, two {1.0, 1/16} tolerance pairs, two empty
// paged arrays each followed by an int range {INT_MAX, INT_MIN+1} and three 1.0 scales. Returns this.

namespace {
// Struct_140e247d0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e247d0_a1_2 {
    unsigned char _pad_0[0xAC];
    unsigned char unkAC[0x70];          // AC  src: SHAPE (embedded object: address only)
    unsigned char unk11C[0x4];          // 11C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e247d0_a1_2) == 0x120, "Struct_140e247d0_a1_2 layout");
}

namespace {
// Struct_140e247d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e247d0_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned char unk48;                // 48
    unsigned char _pad_49[0x7];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned char _pad_58[0x48];
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    unsigned char _pad_AC[0x8];
    unsigned int unkB4;                 // B4
    unsigned char unkB8;                // B8
    unsigned char _pad_B9[0x7];
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned char _pad_C8[0x48];
    unsigned int unk110;                // 110
    unsigned int unk114;                // 114
    unsigned int unk118;                // 118
    unsigned char _pad_11C[0x8];
    unsigned int unk124;                // 124
    unsigned char unk128;               // 128
    unsigned char _pad_129[0x7];
};
static_assert(sizeof(Struct_140e247d0_a1) == 0x130, "Struct_140e247d0_a1 layout");
}
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3e890[];

extern "C" char* sub_140e247d0(Struct_140e247d0_a1* a1) {
    a1->unk00 = vtbl_1418ef390;
    a1->unk00 = vtbl_141a3e890;
    a1->unk08 = 1;
    a1->unk10 = 0x3F800000;
    a1->unk14 = 0x3F800000;
    a1->unk18 = 3;
    a1->unk1C = 2;
    a1->unk20 = 2;
    a1->unk24 = 0x40800000;
    a1->unk28 = 0;
    a1->unk30 = 0;
    a1->unk38 = 0;
    a1->unk40 = 0;
    a1->unk48 = 0;
    a1->unk50 = 0x3F800000;
    a1->unk54 = 0x3D800000;
    for (int off = 0x58; off <= 0x98; off += 8)
        *(unsigned long long*)((char*)a1 + off) = 0;
    a1->unkB4 = 0;
    a1->unkB8 = 0;
    a1->unkA0 = 0x7FFFFFFF;
    a1->unkA4 = 0x80000001;
    a1->unkA8 = 0x3F800000;
    *(unsigned long long*)((Struct_140e247d0_a1_2*)a1)->unkAC = 0x3F800000;
    a1->unkC0 = 0x3F800000;
    a1->unkC4 = 0x3D800000;
    for (int off = 0xC8; off <= 0x108; off += 8)
        *(unsigned long long*)((char*)a1 + off) = 0;
    a1->unk124 = 0;
    a1->unk128 = 0;
    a1->unk110 = 0x7FFFFFFF;
    a1->unk114 = 0x80000001;
    a1->unk118 = 0x3F800000;
    *(unsigned long long*)((Struct_140e247d0_a1_2*)a1)->unk11C = 0x3F800000;
    return (char*)a1;
}
