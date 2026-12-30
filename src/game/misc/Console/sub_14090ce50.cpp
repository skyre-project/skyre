// name: Console::HotkeyRecord::operator=  // src: GUESS (confidence: medium) (copies two strings, two numbers and two flags; ProcessCommand and LoadMacrosAndHotkeysFromINI use it)
// sub_14090ce50: copy-assign struct {BSStr@0, BSStr@0x10, u32@0x20, u32@0x24, u8@0x28, u8@0x29}; returns dst.
#include "global_names.h"  // global names

namespace {
// Struct_14090ce50_dstData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14090ce50_dstData {
    unsigned char _pad_0[0x10];
    unsigned char secondText[0x10];          // 10  src: GUESS (medium)
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char unk28;                // 28
    unsigned char unk29;                // 29
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_14090ce50_dstData) == 0x30, "Struct_14090ce50_dstData layout");
}

namespace {
// Struct_14090ce50_srcData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14090ce50_srcData {
    void* text;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* secondText;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char unk28;                // 28
    unsigned char unk29;                // 29
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_14090ce50_srcData) == 0x30, "Struct_14090ce50_srcData layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" char* sub_14090ce50(Struct_14090ce50_dstData* dstData /* src: GUESS (medium) */, Struct_14090ce50_srcData* srcData /* src: GUESS (medium) */) {
    char* srcText = (char*)srcData->text;  // src: GUESS (medium)
    char* secondText = str_Empty_19;  // src: GUESS (low)
    char* firstText = (srcData->text != nullptr) ? srcText : str_Empty_19;  // src: GUESS (medium)
    BSString_Set_0d710(dstData, firstText, 0);  // src: GUESS (low)
    // Second string falls back to the global empty string when unset.
    if (srcData->secondText)
        secondText = (char*)srcData->secondText;
    BSString_Set_0d710(&dstData->secondText, secondText, 0);  // src: GUESS (low)
    dstData->unk20 = srcData->unk20;
    dstData->unk24 = srcData->unk24;
    dstData->unk28 = srcData->unk28;
    dstData->unk29 = srcData->unk29;
    return (char*)dstData;  // src: GUESS (low)
}
