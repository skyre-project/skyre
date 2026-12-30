// name: BSPlatform::ModDetails::Record30_Copy  // src: GUESS (confidence: low) (Copies a 0x30-byte record from src to dst, re-initialising the embedded string at +8 from src's string at +8 (or DAT default), returns src+0x28)
// Copies a 0x30-byte record from src to dst, re-initialising the embedded string at +8 from src's string at +8 (or DAT default), returns src+0x28.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141288360_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141288360_dst {
    unsigned long long unk00;           // 00
    unsigned long long text;           // 08  src: GUESS (low)
    unsigned int textLength;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char _pad_22[0x6];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_141288360_dst) == 0x30, "Struct_141288360_dst layout");
}

namespace {
// Struct_141288360_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141288360_src {
    unsigned long long unk00;           // 00
    unsigned long long text;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char _pad_22[0x6];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_141288360_src) == 0x30, "Struct_141288360_src layout");
}

extern "C" char DAT_141b58020[];
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

extern "C" uint64_t sub_141288360(void* allocator /* src: GUESS (low) */, Struct_141288360_dst* dst, Struct_141288360_src* src) {
    dst->unk00 = src->unk00;
    const char* v = str_Empty_19;
    dst->text = 0;
    dst->textLength = 0;
    if (src->text)
        v = (const char*)src->text;
    BSString_Set_0d710((BSStr*)&dst->text, v, 0);
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    dst->unk21 = src->unk21;
    uint64_t result = src->unk28;
    dst->unk28 = result;
    return result;
}
