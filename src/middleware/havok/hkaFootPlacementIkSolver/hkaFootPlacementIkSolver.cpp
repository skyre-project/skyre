// hkaFootPlacementIkSolver: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaFootPlacementIkSolver.h
#include "types/hkaFootPlacementIkSolver.h"
#include <emmintrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_140a9dd40_a1: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140a9dd40_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x10];          // 40
    unsigned char unk50[0x10];          // 50
    unsigned char unk60[0x10];          // 60
    unsigned char unk70[0x8];           // 70
};
}
namespace {
// Struct_140a9dd40_self_2: the part of an object this function uses; src: SHAPE (a view, used as hkaFootPlacementIkSolver by the code it comes from or goes to, field names from there)
struct Struct_140a9dd40_self_2 {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    float unk30;  // 30
    unsigned char _pad_34[0xC];
    float unk40;  // 40
    unsigned char _pad_44[0xC];
    float setup_modelUpDirectionMS;  // 50
    unsigned char _pad_54[0xC];
    float setup_originalGroundHeightMS;  // 60
    unsigned char _pad_64[0xC];
    float setup_minAnkleHeightMS;  // 70
    unsigned char _pad_74[0xC];
    float setup_raycastDistanceDown;  // 80
    unsigned char _pad_84[0x1C];
    float unkA0;  // A0
    unsigned char _pad_A4[0x1C];
    float unkC0;  // C0
    unsigned char _pad_C4[0xC];
    float unkD0;  // D0
    unsigned char _pad_D4[0xC];
    float unkE0;  // E0
};
static_assert(sizeof(Struct_140a9dd40_self_2) == 0xE4, "Struct_140a9dd40_self_2 layout");
}
namespace {
// Struct_140a9dd40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a9dd40_self {
    unsigned char _pad_0[0x8];
    unsigned int memSizeAndFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x84];
    unsigned long long unk90;  // 90
    unsigned char _pad_98[0x18];
    unsigned int unkB0;                 // B0
    unsigned char unkB4;                // B4
    unsigned char _pad_B5[0x3];
};
static_assert(sizeof(Struct_140a9dd40_self) == 0xB8, "Struct_140a9dd40_self layout");
}
extern "C" char DAT_1419ba670[];
extern "C" char vtbl_1419ba1e8[];

// sub_140a9dd40  name: hkaFootPlacementIkSolver::hkaFootPlacementIkSolver  // src: FO4_PDB (order: between 140a9dc60 and 140a9ddf0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 160, here 161)
// sub_140a9dd40: constructor of a 0xf0-byte object with vtable 0x1419ba1e8 (copies 0x80 bytes from a2 to +0x10,
// duplicates a2+0x30 to +0xa0, fills +0xc0..+0xef with the constant at DAT_1419ba670). Returns this.
char* hkaFootPlacementIkSolver::Construct_140a9dd40(const char* src /* src: GUESS (medium) */) {
    SKD_FN(140a9dd40);
    Struct_140a9dd40_self* self /* src: GUESS (high) */ = (Struct_140a9dd40_self*)this;
    self->memSizeAndFlags = 0x1ffff;
    *(void**)self = vtbl_1419ba1e8;
    _mm_storeu_ps(&((Struct_140a9dd40_self_2*)self)->unk10, _mm_load_ps((const float*)src));
    _mm_storeu_ps(&((Struct_140a9dd40_self_2*)self)->unk20, _mm_load_ps((const float*)&((Struct_140a9dd40_a1*)src)->unk10[0]));
    _mm_storeu_ps(&((Struct_140a9dd40_self_2*)self)->unk30, _mm_load_ps((const float*)&((Struct_140a9dd40_a1*)src)->unk20[0]));
    _mm_storeu_ps(&((Struct_140a9dd40_self_2*)self)->unk40, _mm_load_ps((const float*)&((Struct_140a9dd40_a1*)src)->unk30[0]));
    _mm_storeu_ps(&((Struct_140a9dd40_self_2*)self)->setup_modelUpDirectionMS, _mm_load_ps((const float*)&((Struct_140a9dd40_a1*)src)->unk40[0]));
    _mm_storeu_ps(&((Struct_140a9dd40_self_2*)self)->setup_originalGroundHeightMS, _mm_load_ps((const float*)&((Struct_140a9dd40_a1*)src)->unk50[0]));
    _mm_storeu_ps(&((Struct_140a9dd40_self_2*)self)->setup_minAnkleHeightMS, _mm_load_ps((const float*)&((Struct_140a9dd40_a1*)src)->unk60[0]));
    __m128 tail = _mm_load_ps((const float*)&((Struct_140a9dd40_a1*)src)->unk70[0]);  // src: GUESS (medium)
    self->unk90 = 0;
    _mm_storeu_ps(&((Struct_140a9dd40_self_2*)self)->setup_raycastDistanceDown, tail);
    __m128 dup = _mm_load_ps((const float*)&((Struct_140a9dd40_a1*)src)->unk30[0]);  // src: GUESS (medium)
    self->unkB0 = 0;
    _mm_storeu_ps(&((Struct_140a9dd40_self_2*)self)->unkA0, dup);
    self->unkB4 = 0;
    _mm_storeu_ps(&((Struct_140a9dd40_self_2*)self)->unkC0, _mm_load_ps((const float*)kVec4_Zero_copy2));
    _mm_storeu_ps(&((Struct_140a9dd40_self_2*)self)->unkD0, _mm_load_ps((const float*)kVec4_Zero_copy2));
    _mm_storeu_ps(&((Struct_140a9dd40_self_2*)self)->unkE0, _mm_load_ps((const float*)kVec4_Zero_copy2));
    return (char*)self;  // src: GUESS (low)
}
