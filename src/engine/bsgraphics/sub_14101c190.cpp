// name: BSGraphics::ShadowSampleSet::ShadowSampleSet  // src: GUESS (confidence: low) (zero-inits 0x130-byte object, fills 2D Halton-style sample table via sub_14101e400; class name is a )
// Constructor: zero-inits a 0x130-byte object with two BSTArray-style members at +0xB8/+0xC8, reserves 4 x 0x290 via the heap allocator functor, then fills a table of 2D Halton-style sample points via sub_14101e400.
#include "global_names.h"  // global names

namespace {
// Struct_14101c190_sampleArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101c190_sampleArr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14101c190_sampleArr) == 0x18, "Struct_14101c190_sampleArr layout");
}

namespace {
// Struct_14101c190_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14101c190_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x14];
    unsigned char unk34[0x8];           // 34
    unsigned char unk3C[0x8];           // 3C
    unsigned char unk44[0x8];           // 44
    unsigned char unk4C[0x8];           // 4C
    unsigned char unk54[0x8];           // 54
    unsigned int unk5C;                 // 5C
    unsigned char _pad_60[0x4];
    unsigned int unk64;                 // 64
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x7];
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned char samples[0x18];          // B8  src: GUESS (medium)
    unsigned int unkD0;                 // D0
    float firstHaltonX;                        // D4  src: GUESS (medium)
    float secondHaltonX;                        // D8  src: GUESS (medium)
    float thirdHaltonX;                        // DC  src: GUESS (medium)
    float unkE0;                        // E0
    float unkE4;                        // E4
    float unkE8;                        // E8
    float unkEC;                        // EC
    float unkF0;                        // F0
    float firstHaltonY;                        // F4  src: GUESS (medium)
    float secondHaltonY;                        // F8  src: GUESS (medium)
    float thirdHaltonY;                        // FC  src: GUESS (medium)
    float unk100;                       // 100
    float unk104;                       // 104
    float unk108;                       // 108
    float unk10C;                       // 10C
    float unk110;                       // 110
    unsigned int unk114;                // 114
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
    unsigned long long unk120;          // 120
    unsigned int unk128;                // 128
    unsigned short unk12C;              // 12C
    unsigned char unk12E;               // 12E
    unsigned char _pad_12F[0x1];
};
static_assert(sizeof(Struct_14101c190_self) == 0x130, "Struct_14101c190_self layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* arr, void* functor, unsigned int count, unsigned int elemSize, int tag);  // 140ce0c10
extern "C" float HaltonSequence(float a, float b);  // 14101e400

extern "C" char DAT_1417e16e8[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be44;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be68;
extern "C" float DAT_141b5be6c;
extern "C" float DAT_141b5be74;
extern "C" float DAT_14181fe50;
extern "C" float DAT_141b5be78;

namespace {
struct Functor {
    void* vt;
    char* arr;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14101c190(Struct_14101c190_self* self /* src: GUESS (high) */) {
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    (*(unsigned long long*)&self->unk34) = 0;
    (*(unsigned long long*)&self->unk3C) = 0;
    (*(unsigned long long*)&self->unk44) = 0;
    (*(unsigned long long*)&self->unk4C) = 0;
    (*(unsigned long long*)&self->unk54) = 0;
    self->unk5C = 0;
    self->unk64 = 0;
    self->unk68 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    self->unkA8 = 0;
    self->unkB0 = 0;
    Struct_14101c190_sampleArr* sampleArr = (Struct_14101c190_sampleArr*)&self->samples;  // src: GUESS (medium) BSTArray-style member at +0xB8
    BSTArrayHeapAllocator_ctor(sampleArr);
    BSTArrayBase_ctor(&sampleArr->count);
    self->unkD0 = 0;
    self->unk114 = 0x3F800000;
    self->unk118 = 0x3F800000;
    self->unk11C = 0x3F800000;
    self->unk120 = 0x3F800000;
    self->unk128 = 0;
    self->unk12C = 1;
    self->unk12E = 0;

    Functor functor;  // src: GUESS (medium) allocator functor passed to sub_140ce0c10
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = (char*)sampleArr;
    BSTArrayBase_SetAllocSize(&sampleArr->count, &functor, sampleArr->capacity, 4, 0x290);

    float unit = kFloat_1_copy10;  // src: GUESS (low) sample coordinate constant
    float baseTwo = kFloat_2_copy2;  // src: GUESS (low) sample coordinate constant
    self->firstHaltonX = HaltonSequence(baseTwo, unit);  // src: GUESS (low)
    float baseThree = kFloat_3_copy2;  // src: GUESS (low) sample coordinate constant
    self->firstHaltonY = HaltonSequence(baseThree, unit);  // src: GUESS (low)
    self->secondHaltonX = HaltonSequence(baseTwo, baseTwo);  // src: GUESS (low)
    self->secondHaltonY = HaltonSequence(baseThree, baseTwo);  // src: GUESS (low)
    self->thirdHaltonX = HaltonSequence(baseTwo, baseThree);  // src: GUESS (low)
    self->thirdHaltonY = HaltonSequence(baseThree, baseThree);  // src: GUESS (low)
    float c = kFloat_4;  // src: GUESS (low) sample coordinate constant
    self->unkE0 = HaltonSequence(baseTwo, c);  // src: GUESS (low)
    self->unk100 = HaltonSequence(baseThree, c);  // src: GUESS (low)
    c = kFloat_5_copy2;
    self->unkE4 = HaltonSequence(baseTwo, c);  // src: GUESS (low)
    self->unk104 = HaltonSequence(baseThree, c);  // src: GUESS (low)
    c = kFloat_6_copy2;
    self->unkE8 = HaltonSequence(baseTwo, c);  // src: GUESS (low)
    self->unk108 = HaltonSequence(baseThree, c);  // src: GUESS (low)
    c = kFloat_7;
    self->unkEC = HaltonSequence(baseTwo, c);  // src: GUESS (low)
    self->unk10C = HaltonSequence(baseThree, c);  // src: GUESS (low)
    c = kFloat_8;
    self->unkF0 = HaltonSequence(baseTwo, c);  // src: GUESS (low)
    self->unk110 = HaltonSequence(baseThree, c);  // src: GUESS (low)
    return (char*)self;  // src: GUESS (low)
}
