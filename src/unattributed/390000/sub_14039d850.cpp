// name: CopyRecordFields  // src: GUESS (confidence: low) (copies a string at +8 via sub_14010d710 then copies scalar fields field-by-field; returns a value, s)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14039d850_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14039d850_dst {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned char text[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned short unk1C;               // 1C
    unsigned char unk1E;                // 1E
    unsigned char _pad_1F[0x1];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_14039d850_dst) == 0x30, "Struct_14039d850_dst layout");
}

namespace {
// Struct_14039d850_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14039d850_src {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* text;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned short unk1C;               // 1C
    unsigned char unk1E;                // 1E
    unsigned char _pad_1F[0x1];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_14039d850_src) == 0x30, "Struct_14039d850_src layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char DAT_141b58020[];

// Copies the fields of a source record into dst, including its string at +8.
extern "C" unsigned int sub_14039d850(Struct_14039d850_dst* dst /* src: GUESS (medium) */, Struct_14039d850_src* src /* src: GUESS (medium) */) {
    const char* srcText = (char*)src->text;  // src: GUESS (medium)
    const char* text = str_Empty_19;  // src: GUESS (medium)  // fallback when the source string is null
    if (srcText) text = srcText;
    // BSString::Set (sub_14010d710) copies the string into dst+8
    BSString_Set_0d710(&dst->text, text, 0);
    dst->unk00 = src->unk00;
    dst->unk18 = src->unk18;
    dst->unk1A = src->unk1A;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    dst->unk28 = src->unk28;
    dst->unk1E = src->unk1E;
    dst->unk24 = src->unk24;
    unsigned int value = src->unk2C;  // src: GUESS (low)
    dst->unk2C = value;
    return value;  // src: GUESS (low)
}
