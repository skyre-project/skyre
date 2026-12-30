// name: CopyAssignRecord  // src: GUESS (confidence: low) (copies a 0xAD-byte struct field by field, BSString fields via sub_14010d710 with empty fallback, ret)
// sub_140a75bc0: copy-assign a 0xAD-byte record (string fields via sub_14010d710, scalars by value); returns dst.
#include "global_names.h"  // global names

namespace {
// Struct_140a75bc0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a75bc0_dst {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
    unsigned char stringList[0x18];          // 30  src: GUESS (low)
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned char unk50[0x10];          // 50
    unsigned char unk60[0x10];          // 60
    unsigned long long unk70;           // 70
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
    unsigned char unk80[0x10];          // 80
    unsigned int unk90;                 // 90
    unsigned char _pad_94[0x4];
    unsigned char unk98[0x10];          // 98
    unsigned char unkA8;                // A8
    unsigned char unkA9;                // A9
    unsigned char unkAA;                // AA
    unsigned char unkAB;                // AB
    unsigned char unkAC;                // AC
    unsigned char _pad_AD[0x3];
};
static_assert(sizeof(Struct_140a75bc0_dst) == 0xB0, "Struct_140a75bc0_dst layout");
}

namespace {
// Struct_140a75bc0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a75bc0_src {
    void* name;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned char stringList[0x18];          // 30  src: GUESS (low)
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    void* unk50;                        // 50
    unsigned char _pad_58[0x8];
    void* unk60;  // 60
    unsigned char _pad_68[0x8];
    unsigned long long unk70;           // 70
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
    void* unk80;  // 80
    unsigned char _pad_88[0x8];
    unsigned int unk90;  // 90
    unsigned char _pad_94[0x4];
    void* defaultStr;  // 98  src: GUESS (low)
    unsigned char _pad_A0[0x8];
    unsigned char unkA8;                // A8
    unsigned char unkA9;                // A9
    unsigned char unkAA;                // AA
    unsigned char unkAB;                // AB
    unsigned char unkAC;                // AC
    unsigned char _pad_AD[0x3];
};
static_assert(sizeof(Struct_140a75bc0_src) == 0xB0, "Struct_140a75bc0_src layout");
}
struct BSStr;
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char BSTArray_BSFixedString_assign(void* src, void* dst);  // 140581c10

// Empty-string fallback is used whenever a source string pointer is null.
// sub_14010d710 is BSString::Set (comment use only).
extern "C" void* sub_140a75bc0(Struct_140a75bc0_dst* dst /* src: GUESS (high) */, Struct_140a75bc0_src* src /* src: GUESS (high) */) {
    char* srcName = (char*)src->name;  // src: GUESS (medium)
    char* defaultStr = str_Empty_19;  // src: GUESS (medium)
    char* name = src->name == nullptr ? str_Empty_19 : srcName;  // src: GUESS (medium)
    BSString_Set_0d710(dst, name, 0);
    char* str10 = str_Empty_19;  // src: GUESS (low)
    if (src->unk10) str10 = (char*)src->unk10;
    BSString_Set_0d710(&dst->unk10, str10, 0);
    char* str20 = str_Empty_19;  // src: GUESS (low)
    if (src->unk20) str20 = (char*)src->unk20;
    BSString_Set_0d710(&dst->unk20, str20, 0);
    BSTArray_BSFixedString_assign(&src->stringList, &dst->stringList);
    dst->unk48 = src->unk48;
    char* str50 = str_Empty_19;  // src: GUESS (low)
    dst->unk4C = src->unk4C;
    if (src->unk50) str50 = (char*)src->unk50;
    BSString_Set_0d710(&dst->unk50, str50, 0);
    char* str60 = str_Empty_19;  // src: GUESS (low)
    if (src->unk60) str60 = (char*)src->unk60;
    BSString_Set_0d710(&dst->unk60, str60, 0);
    dst->unk70 = src->unk70;
    char* str80 = str_Empty_19;  // src: GUESS (low)
    dst->unk78 = src->unk78;
    if (src->unk80) str80 = (char*)src->unk80;
    BSString_Set_0d710(&dst->unk80, str80, 0);
    dst->unk90 = src->unk90;
    if (src->defaultStr) defaultStr = (char*)src->defaultStr;
    BSString_Set_0d710(&dst->unk98, defaultStr, 0);
    dst->unkA8 = src->unkA8;
    dst->unkA9 = src->unkA9;
    dst->unkAA = src->unkAA;
    dst->unkAB = src->unkAB;
    dst->unkAC = src->unkAC;
    return dst;
}
