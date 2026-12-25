// DECAL_CREATION_DATA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DECAL_CREATION_DATA.h
#include "types/DECAL_CREATION_DATA.h"
#include <intrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_140201f30_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140201f30_self_2 {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned int unk24;                 // 24
    unsigned char _pad_28[0x24];
    unsigned char unk4C[0x58];          // 4C  src: SHAPE (embedded object: address only)
    unsigned char unkA4[0x15];          // A4  src: SHAPE (embedded object: address only)
    unsigned char unkB9[0x4];           // B9  src: SHAPE (embedded object: address only)
    unsigned char unkBD[0x3];           // BD  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140201f30_self_2) == 0xC0, "Struct_140201f30_self_2 layout");
}
namespace {
// Struct_140201f30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140201f30_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned int index;                 // 48  // src: FO4_PDB (confidence: medium) (DECAL_CREATION_DATA::iIndex)
    unsigned char _pad_4C[0x8];
    unsigned int unk54;                 // 54
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
    unsigned long long unk80;           // 80
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];
    unsigned long long unk90;           // 90
    unsigned int specular;              // 98  // src: FO4_PDB (confidence: medium) (DECAL_CREATION_DATA::fSpecular)
    unsigned int decalEpsilon;          // 9C  // src: FO4_PDB (confidence: medium) (DECAL_CREATION_DATA::fDecalEpsilon)
    unsigned int placementRadius;       // A0  // src: FO4_PDB (confidence: medium) (DECAL_CREATION_DATA::fPlacementRadius)
    unsigned char _pad_A4[0x8];
    unsigned int unkAC;                 // AC
    unsigned int unkB0;                 // B0
    unsigned int unkB4;                 // B4
    unsigned char unkB8;                // B8
    unsigned char _pad_B9[0x6];
    unsigned char unkBF;                // BF
    unsigned int unkC0;                 // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_140201f30_self) == 0xC8, "Struct_140201f30_self layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned int DAT_14219e55c;
extern "C" unsigned long long DAT_1420ced98[2];
extern "C" unsigned long long DAT_1420ceda8[2];
extern "C" unsigned int DAT_1420cedb8;
extern "C" float DAT_141b5be28;

// sub_140201f30  name: DECAL_CREATION_DATA::DECAL_CREATION_DATA  // src: LE_MAP (??0DECAL_CREATION_DATA@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char* DECAL_CREATION_DATA::Construct_140201f30() {
    SKD_FN(140201f30);
    Struct_140201f30_self* self /* src: GUESS (medium) */ = (Struct_140201f30_self*)this;
    float one = 1.0f;  // src: GUESS (high)
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    *(unsigned long long*)((Struct_140201f30_self_2*)self)->unkA4 = 0;
    self->unkAC = 0;
    self->unk28 = 0;
    ((Struct_140201f30_self_2*)self)->unk00 = NiPoint3_ZERO;
    ((Struct_140201f30_self_2*)self)->unk04 = g_HighProcessData_ctor_float;
    ((Struct_140201f30_self_2*)self)->unk08 = g_HighProcessData_ctor_float_2;
    ((Struct_140201f30_self_2*)self)->unk0C = NiPoint3_ZERO;
    ((Struct_140201f30_self_2*)self)->unk10 = g_HighProcessData_ctor_float;
    ((Struct_140201f30_self_2*)self)->unk14 = g_HighProcessData_ctor_float_2;
    ((Struct_140201f30_self_2*)self)->unk18 = NiPoint3_ZERO;
    ((Struct_140201f30_self_2*)self)->unk1C = g_HighProcessData_ctor_float;
    ((Struct_140201f30_self_2*)self)->unk20 = g_HighProcessData_ctor_float_2;
    ((Struct_140201f30_self_2*)self)->unk24 = BSUntypedPointerHandle_16_10_hNull;
    self->unk30 = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    self->index = 0xffffffffu;
    *(unsigned long long*)((Struct_140201f30_self_2*)self)->unk4C = 0;
    self->unk54 = 0;
    {
        unsigned long long a = NiMatrix3_IDENTITY[0], b = NiMatrix3_IDENTITY[1];
        self->unk58 = a;
        self->unk60 = b;
    }  // src: GUESS (low) (a, b: 16-byte copy temporaries)
    {
        unsigned long long a = g_Sun_Update_float[0], b = g_Sun_Update_float[1];
        self->unk68 = a;
        self->unk70 = b;
    }  // src: GUESS (low) (a, b: 16-byte copy temporaries)
    unsigned int t = g_Sun_Update_float_2;  // src: GUESS (low)
    float f = kFloat_1_copy10;  // src: GUESS (low)
    self->unk78 = t;
    __m128 v = _mm_unpacklo_ps(_mm_set_ss(f), _mm_set_ss(f));  // src: GUESS (low)
    _mm_storel_pi((__m64*)((Struct_140201f30_self_2*)self)->unkA4, v);
    *(float*)&self->unkAC = one;
    self->unkB4 = 0x10000;
    self->unk80 = 0;
    self->unk88 = 0;
    *(unsigned int*)((Struct_140201f30_self_2*)self)->unkB9 = 0;
    self->unk90 = 0;
    self->unkB8 = 1;
    self->specular = 0x40800000;
    self->decalEpsilon = 0x41700000;
    self->placementRadius = 0x41800000;
    *(unsigned short*)((Struct_140201f30_self_2*)self)->unkBD = 0;
    self->unkB0 = 0;
    self->unkBF = 0;
    self->unkC0 = 0;
    return (char*)self;  // src: GUESS (low)
}
