// name: BSPlatform::EventRecord78::EventRecord78_Move  // src: GUESS (confidence: low) (Copy-construct record at a2 from a3 (string at +0x28 via BSString::Set, slots +0x50..+0x60 moved))
// Copy-construct record at a2 from a3 (string at +0x28 via sub_14010d710, slots +0x50..+0x60 moved).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f3fa0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f3fa0_a2 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    long long unk70;                    // 70
};
static_assert(sizeof(Struct_1412f3fa0_a2) == 0x78, "Struct_1412f3fa0_a2 layout");
}

namespace {
// Struct_1412f3fa0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f3fa0_a3 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
    char* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    long long unk70;                    // 70
};
static_assert(sizeof(Struct_1412f3fa0_a3) == 0x78, "Struct_1412f3fa0_a3 layout");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" __int64 sub_1412f3fa0(__int64 a1, Struct_1412f3fa0_a2* a2, Struct_1412f3fa0_a3* a3) {
    a2->unk00 = a3->unk00;
    a2->unk08 = a3->unk08;
    a2->unk10 = a3->unk10;
    a2->unk18 = a3->unk18;
    a2->unk20 = a3->unk20;
    char* s = str_Empty_19;
    a2->unk28 = 0;
    a2->unk30 = 0;
    char* src = a3->unk28;
    if (src)
        s = src;
    BSString_Set_0d710(&a2->unk28, s, 0);
    _mm_storeu_si128((__m128i*)&a2->unk38, _mm_loadu_si128((const __m128i*)&a3->unk38));
    _mm_store_sd((double*)&a2->unk48, _mm_load_sd((const double*)&a3->unk48));
    a2->unk50 = 0;
    a2->unk58 = 0;
    a2->unk60 = 0;
    _ReadWriteBarrier();
    a2->unk50 = a3->unk50;
    a2->unk58 = a3->unk58;
    a2->unk60 = a3->unk60;
    a3->unk50 = 0;
    a3->unk58 = 0;
    a3->unk60 = 0;
    a2->unk68 = a3->unk68;
    __int64 result = a3->unk70;
    a2->unk70 = result;
    return result;
}
