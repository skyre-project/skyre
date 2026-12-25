// TESAIForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESAIForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESAIForm.cpp.
#include "types/TESAIForm.h"

namespace {
// Struct_1401de8f0_srcValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401de8f0_srcValue {
    double unk00;                       // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401de8f0_srcValue) == 0x10, "Struct_1401de8f0_srcValue layout");
}

namespace {
// Struct_1401de8f0_dstValue: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401de8f0_dstValue {
    double unk00;                       // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401de8f0_dstValue) == 0x10, "Struct_1401de8f0_dstValue layout");
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

// sub_1401de8f0  name: TESAIForm::CopyAIData  // src: LE_MAP (?CopyAIData@TESAIForm@@QAEXPAV1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 2.0 above the next one)
void TESAIForm::CopyAIData(char* src /* src: GUESS (medium) */) {
    SKD_FN(1401de8f0);
    Struct_1401de8f0_dstValue* dstValue = (Struct_1401de8f0_dstValue*)&this->aiData;  // src: GUESS (medium)
    Struct_1401de8f0_srcValue* srcValue = (Struct_1401de8f0_srcValue*)&((TESAIForm*)src)->aiData.aggression1;  // src: GUESS (medium)
    if (dstValue) {
        if (srcValue) {
            dstValue->unk00 = srcValue->unk00;
            dstValue->unk08 = srcValue->unk08;
            return;
        }
        *(long long*)dstValue = 0;
        dstValue->unk08 = 0;
    }
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
}
