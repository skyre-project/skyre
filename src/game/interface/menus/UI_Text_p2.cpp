// UI_Text: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Text.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI_Text.cpp.
#include "types/UI_Text.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415f50e0_selected: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f50e0_selected {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f50e0_selected) == 0x20, "Struct_1415f50e0_selected layout");
}
struct TC;
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" void* DAT_14369ade0;

// sub_1415f50e0  name: UIText_MeasureSelectedString  // src: GUESS (confidence: medium) (picks an inline or heap string by flag, calls a measuring routine with width delta, returns first fl)
// sub_1415f50e0: select a1+0x78 or a1+0x58 (deref if long/heap form), call sub_141182970 (BSScaleformMovieLoadTask::MeasureTextExtent), return float out.
float UI_Text::UIText_MeasureSelectedString() {
    SKD_FN(1415f50e0);
    Struct_1415f50e0_selected* selected;  // src: GUESS (medium)
    float out_pair[2];  // sub_141182970 writes two floats (src: GUESS (low))
    float& result = out_pair[0];  // src: GUESS (medium)
    selected = (Struct_1415f50e0_selected*)&this->upperText;
    if (!this->isUpperCase)
        selected = (Struct_1415f50e0_selected*)&this->plainText;
    // Long/heap form: the 0x18 field holds a capacity >= 16, so the first word is a pointer.
    if (selected->capacity >= 0x10ULL)
        selected = (Struct_1415f50e0_selected*)selected->next;
    MeasureTextExtent(g_pGFxDrawTextManager, out_pair, selected,  // src: GUESS (low)
                      this->right - this->left,
                      &this->textColor);
    return result;
}
