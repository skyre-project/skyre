// name: GFxRenderGen::GFxRenderGen  // src: GUESS (confidence: high) (constructor: sets the vtable 141a3fbd0, whose slot 0 is GFxRenderGen's destructor, and sets up strokers and tessellators)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e68510: Scaleform renderer-state ctor (vtable chain, refcount 1, default float/int fields, sub-object ctors).

namespace {
// Struct_140e68510_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e68510_a1_2 {
    unsigned char _pad_0[0x8];
    unsigned int RefCount;  // 08  src: GUESS (low) (field of GFxRenderGen)
    unsigned char _pad_C[0x4];
    unsigned int unk10;                 // 10
    unsigned int curveTolerance;                 // 14  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned int minY;                 // 60  src: GUESS (low)
    unsigned int maxY;                 // 64  src: GUESS (low)
    unsigned int gamma;                 // 68  src: GUESS (low)
    unsigned char unk6C[0x8];           // 6C  src: SHAPE (embedded object: address only)
    unsigned int unk74;                 // 74
    unsigned char unk78;                // 78
    unsigned char _pad_79[0x7];
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned long long unkC8;           // C8
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned char unkDC[0x8];           // DC  src: SHAPE (embedded object: address only)
    unsigned int unkE4;                 // E4
    unsigned char unkE8;                // E8
    unsigned char _pad_E9[0x7];
    unsigned int Stroker;                 // F0  src: GUESS (low) (field of GFxRenderGen)
    unsigned int strokeRightWidth;                 // F4  src: GUESS (low)
    unsigned int strokeLineJoin;                 // F8  src: GUESS (medium)
    unsigned int strokeStartCap;                 // FC  src: GUESS (medium)
    unsigned int strokeEndCap;                // 100  src: GUESS (medium)
    unsigned int strokeMiterLimit;                // 104  src: GUESS (medium)
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned char unk128;               // 128
    unsigned char _pad_129[0x36F];
    unsigned int unk498;                // 498
    unsigned int unk49C;                // 49C
    unsigned int unk4A0;                // 4A0
    unsigned char unk4A4[0x8];          // 4A4  src: SHAPE (embedded object: address only)
    unsigned char unk4AC[0x8];          // 4AC  src: SHAPE (embedded object: address only)
    unsigned int unk4B4;                // 4B4
    unsigned int unk4B8;                // 4B8
    unsigned int unk4BC;                // 4BC
    unsigned int unk4C0;                // 4C0
    unsigned char _pad_4C4[0x4];
    unsigned long long unk4C8;          // 4C8
    unsigned long long unk4D0;          // 4D0
    unsigned long long unk4D8;          // 4D8
    unsigned long long unk4E0;          // 4E0
    unsigned char unk4E8;               // 4E8
    unsigned char _pad_4E9[0x7];
    unsigned long long unk4F0;          // 4F0
    unsigned long long unk4F8;          // 4F8
    unsigned long long unk500;          // 500
    unsigned long long unk508;          // 508
    unsigned long long unk510;          // 510
    unsigned long long unk518;          // 518
    unsigned long long unk520;          // 520
    unsigned long long unk528;          // 528
    unsigned char _pad_530[0x140];
    unsigned int NumTessellatedShapes;  // 670  src: GUESS (low) (field of GFxRenderGen)
    unsigned char _pad_674[0x4];
    unsigned long long MemLimit;  // 678  src: GUESS (low) (field of GFxRenderGen)
};
static_assert(sizeof(Struct_140e68510_a1_2) == 0x680, "Struct_140e68510_a1_2 layout");
}

namespace {
// Struct_140e68510_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxRenderGen, field names from there)
struct Struct_140e68510_a1 {
    unsigned char _pad_0[0x130];
    unsigned char Tessellator[0x410];        // 130  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxRenderGen)
    unsigned char EdgeAA_Gen[0x110];        // 540  src: SHAPE (embedded object: address only)
    unsigned char VertexArray[0x8];          // 650  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e68510_a1) == 0x658, "Struct_140e68510_a1 layout");
}
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3fbd0[];
extern "C" void sub_140e68780(void* p);
extern "C" void sub_140e963c0(void* p);
extern "C" void GFxVertexArray_ctor_86aa0(void* p, void* a, int b, int c);  // 140e86aa0

#define U32(off) (*(unsigned*)(a1 + (off)))
#define U64(off) (*(unsigned long long*)(a1 + (off)))
#define U8(off) (*(unsigned char*)(a1 + (off)))

extern "C" void* sub_140e68510(Struct_140e68510_a1* renderGen, void* pheap /* src: GUESS (medium) */) {
    *(void* volatile*)renderGen = vtbl_1418ef390;
    (((Struct_140e68510_a1_2*)renderGen)->RefCount) = 1;
    *(void* volatile*)renderGen = vtbl_141a3fbd0;
    (((Struct_140e68510_a1_2*)renderGen)->unk10) = 0x3F800000;
    (((Struct_140e68510_a1_2*)renderGen)->curveTolerance) = 0x3D800000;
    (((Struct_140e68510_a1_2*)renderGen)->unk18) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk20) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk28) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk30) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk38) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk40) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk48) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk50) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk58) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->minY) = 0x7FFFFFFF;
    (((Struct_140e68510_a1_2*)renderGen)->maxY) = 0x80000001;
    (((Struct_140e68510_a1_2*)renderGen)->gamma) = 0x3F800000;
    (*(unsigned long long*)((Struct_140e68510_a1_2*)renderGen)->unk6C) = 0x3F800000;
    (((Struct_140e68510_a1_2*)renderGen)->unk74) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk78) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk80) = 0x3F800000;
    (((Struct_140e68510_a1_2*)renderGen)->unk84) = 0x3D800000;
    (((Struct_140e68510_a1_2*)renderGen)->unk88) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk90) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk98) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unkA0) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unkA8) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unkB0) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unkB8) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unkC0) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unkC8) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unkD0) = 0x7FFFFFFF;
    (((Struct_140e68510_a1_2*)renderGen)->unkD4) = 0x80000001;
    (((Struct_140e68510_a1_2*)renderGen)->unkD8) = 0x3F800000;
    (*(unsigned long long*)((Struct_140e68510_a1_2*)renderGen)->unkDC) = 0x3F800000;
    (((Struct_140e68510_a1_2*)renderGen)->unkE4) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unkE8) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->Stroker) = 0x3F800000;
    (((Struct_140e68510_a1_2*)renderGen)->strokeRightWidth) = 0x3F800000;
    (((Struct_140e68510_a1_2*)renderGen)->strokeLineJoin) = 3;
    (((Struct_140e68510_a1_2*)renderGen)->strokeStartCap) = 2;
    (((Struct_140e68510_a1_2*)renderGen)->strokeEndCap) = 2;
    (((Struct_140e68510_a1_2*)renderGen)->strokeMiterLimit) = 0x40800000;
    (((Struct_140e68510_a1_2*)renderGen)->unk108) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk110) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk118) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk120) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk128) = 0;
    sub_140e68780(&renderGen->Tessellator);
    (((Struct_140e68510_a1_2*)renderGen)->unk498) = 3;
    (((Struct_140e68510_a1_2*)renderGen)->unk49C) = 2;
    (((Struct_140e68510_a1_2*)renderGen)->unk4A0) = 2;
    (*(unsigned long long*)((Struct_140e68510_a1_2*)renderGen)->unk4A4) = 0x40800000;
    (*(unsigned long long*)((Struct_140e68510_a1_2*)renderGen)->unk4AC) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk4B4) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk4B8) = 0x3F000000;
    (((Struct_140e68510_a1_2*)renderGen)->unk4BC) = 0x3F000000;
    (((Struct_140e68510_a1_2*)renderGen)->unk4C0) = 0x3F800000;
    (((Struct_140e68510_a1_2*)renderGen)->unk4C8) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk4D0) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk4D8) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk4E0) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk4E8) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk4F0) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk4F8) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk500) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk508) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk510) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk518) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk520) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->unk528) = 0;
    sub_140e963c0(&renderGen->EdgeAA_Gen);
    GFxVertexArray_ctor_86aa0(&renderGen->VertexArray, pheap, 0, 0);
    (((Struct_140e68510_a1_2*)renderGen)->NumTessellatedShapes) = 0;
    (((Struct_140e68510_a1_2*)renderGen)->MemLimit) = 0x40000;
    return renderGen;
}
