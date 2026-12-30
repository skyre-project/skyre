// name: BSPlatform::StringRecord38::StringRecord38_Move  // src: GUESS (confidence: low) (copy a string-bearing record from a3 to a2, init string via BSString::Set, clear source tail)
// sub_1412f4070: copy a string-bearing record from a3 to a2, init string via sub_14010d710, clear source tail.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f4070_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f4070_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_1412f4070_a2) == 0x38, "Struct_1412f4070_a2 layout");
}

namespace {
// Struct_1412f4070_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f4070_a3 {
    unsigned long long unk00;           // 00
    char* unk08;                        // 08
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_1412f4070_a3) == 0x38, "Struct_1412f4070_a3 layout");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" bool sub_1412f4070(void* self, Struct_1412f4070_a2* object /* src: GUESS (low) */, Struct_1412f4070_a3* source /* src: GUESS (high) */) {
    (void)self;
    object->unk00 = source->unk00;
    object->unk08 = 0;
    object->unk10 = 0;
    const char* v = source->unk08 ? (const char*)source->unk08 : str_Empty_19;
    bool result = BSString_Set_0d710(&object->unk08, v, 0);
    object->unk28 = 0;
    object->unk30 = 0;
    _mm_storeu_si128((__m128i*)&object->unk18, _mm_loadu_si128((const __m128i*)&source->unk18));
    _mm_storeu_si128((__m128i*)&object->unk28, _mm_loadu_si128((const __m128i*)&source->unk28));
    source->unk28 = 0;
    source->unk30 = 0xf;
    *(char*)&source->unk18 = 0;
    return result;
}
