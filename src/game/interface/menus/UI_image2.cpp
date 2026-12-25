// UI_image2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_image2.h
#include "types/UI_image2.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" __declspec(align(16)) char DAT_141b5c180[];
extern "C" char DAT_141b5acd8[];

// sub_14160a6e0  name: Menu::Menu  // src: GUESS (confidence: low) (returns self after setting a vtable and default fields, and calls a base ctor with a rect)
UI_image2* UI_image2::Menu() {
    SKD_FN(14160a6e0);
    UI_image2* self = this;
    __m128 rect = _mm_load_ps((const float*)kVec4_0_0_1_1);  // src: GUESS (medium) passed as the rect argument below
    self->Construct(0, 0, (const float*)&rect);
    UI_image2* bytes = self;  // src: GUESS (low) byte-offset view of the object
    *(unsigned short*)&bytes->visible = 0x101;
    *(unsigned int*)&bytes->right = 0x3F800000u;
    *(unsigned long long*)&bytes->left = 0;
    *(unsigned int*)&bytes->bottom = 0x3F800000u;
    *(void**)bytes = UI_image2_vftable;
    bytes->button3 = 0;
    *(unsigned long long*)&bytes->unk88 = 0x3DCCCCCDull;
    bytes->unk50 = 6;
    bytes->unkB0 = 0;
    *(unsigned short*)&bytes->unk58 = 1;
    *(unsigned long long*)&bytes->unk5C = 0;
    bytes->unk64 = 0x3F800000u;
    bytes->unk68 = 0x3F800000u;
    *(unsigned int*)&bytes->unk78 = 0x3DCCCCCDu;
    *(unsigned int*)&bytes->unk74 = 0x42C80000u;
    *(unsigned int*)&bytes->unk70 = 0x3DCCCCCDu;
    *(unsigned int*)&bytes->unk6C = 0x42C80000u;
    *(unsigned int*)&bytes->unk84 = 0x42C80000u;
    *(unsigned int*)&bytes->unk80 = 0x3DCCCCCDu;
    *(unsigned int*)&bytes->unk7C = 0x42C80000u;
    *(unsigned int*)&bytes->unk9C = 0x3F800000u;
    *(unsigned int*)&bytes->unkA0 = 0x3F800000u;
    *(unsigned int*)&bytes->unkA4 = 0x3F800000u;
    *(unsigned int*)&bytes->unkA8 = 0x3F800000u;
    *(unsigned long long*)&bytes->unk8C = 0;
    bytes->unk94 = 0x3F800000u;
    bytes->unk98 = 0x3F800000u;
    return self;
}
