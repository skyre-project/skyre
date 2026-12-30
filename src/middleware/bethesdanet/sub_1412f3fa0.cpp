// name: BSPlatform::CatalogPrice::CatalogPrice  // src: GUESS (confidence: medium) (moves the 0x78 record made from the library's Price: amounts, sale flag, tag, start and end time)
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
    unsigned long long itemsBegin;           // 50  src: GUESS (medium)
    unsigned long long itemsEnd;           // 58  src: GUESS (medium)
    unsigned long long itemsLimit;           // 60  src: GUESS (medium)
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
    unsigned long long itemsBegin;           // 50  src: GUESS (medium)
    unsigned long long itemsEnd;           // 58  src: GUESS (medium)
    unsigned long long itemsLimit;           // 60  src: GUESS (medium)
    unsigned long long unk68;           // 68
    long long unk70;                    // 70
};
static_assert(sizeof(Struct_1412f3fa0_a3) == 0x78, "Struct_1412f3fa0_a3 layout");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" __int64 sub_1412f3fa0(__int64 a1, Struct_1412f3fa0_a2* place /* src: GUESS (low) */, Struct_1412f3fa0_a3* source /* src: GUESS (high) */) {
    place->unk00 = source->unk00;
    place->unk08 = source->unk08;
    place->unk10 = source->unk10;
    place->unk18 = source->unk18;
    place->unk20 = source->unk20;
    char* s = str_Empty_19;
    place->unk28 = 0;
    place->unk30 = 0;
    char* src = source->unk28;
    if (src)
        s = src;
    BSString_Set_0d710(&place->unk28, s, 0);
    _mm_storeu_si128((__m128i*)&place->unk38, _mm_loadu_si128((const __m128i*)&source->unk38));
    _mm_store_sd((double*)&place->unk48, _mm_load_sd((const double*)&source->unk48));
    place->itemsBegin = 0;
    place->itemsEnd = 0;
    place->itemsLimit = 0;
    _ReadWriteBarrier();
    place->itemsBegin = source->itemsBegin;
    place->itemsEnd = source->itemsEnd;
    place->itemsLimit = source->itemsLimit;
    source->itemsBegin = 0;
    source->itemsEnd = 0;
    source->itemsLimit = 0;
    place->unk68 = source->unk68;
    __int64 result = source->unk70;
    place->unk70 = result;
    return result;
}
