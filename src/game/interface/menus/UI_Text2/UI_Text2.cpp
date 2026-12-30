// UI_Text2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Text2.h
#include "types/UI_Text2.h"
#include <intrin.h>
#include "types/DebugText.h"
#include "ui_element_rect.h"
#include "global_names.h"  // global names
extern "C" unsigned int* UI_TextFormat_ctor(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140132e40
extern "C" void BSFixedString_Set(void* self /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */);  // 140cfd440
extern "C" char* GFxDrawTextManager_TextParams_ctor(void* self /* src: GUESS (medium) */);  // 141180760
extern "C" char* sub_141181d10(void* obj /* src: GUESS (low) */);
extern "C" void GRefCountNTSImpl_Release(void* mem /* src: GUESS (low) */);  // 140cf3270
extern "C" char DAT_141b5abe8[];
extern "C" const unsigned char DAT_141b5c180[16];
extern "C" char str_141b584c8[];
extern "C" void* DAT_14369ade0;
namespace {
struct RectArg {
    float f[4];
};
}

// sub_141608cd0  name: UI_Text2::Init  // src: GUESS (confidence: medium) (Sets UI_Text2 fields, builds TextStyle, assigns "$StartMenuFont" string, returns this; the named con)
// sub_141608cd0: UI_Text2 constructor-style init (fields, font "$StartMenuFont"), returns this.
char* UI_Text2::Init() {
    SKD_FN(141608cd0);
    UI_Text2* self /* src: GUESS (high) */ = this;
    RectArg rect;  // src: GUESS (medium)
    _mm_storeu_ps(rect.f, _mm_load_ps((const float*)kVec4_0_0_1_1));
    self->UI_element::Construct(0, 0, rect.f);
    *(unsigned short*)&self->visible = 0x101;
    *(unsigned long long*)&self->left = 0;
    self->right = 1.0f;
    self->bottom = 1.0f;
    this->button3 = nullptr;
    this->unk50 = 0x10;
    *(void**)self = UI_Text2_vftable;
    this->textLength = 0;
    this->unk70 = 0xF;
    this->text = 0;
    this->unk88 = 0;
    this->unk90 = 0xF;
    this->upperCaseText = 0;
    GFxDrawTextManager_TextParams_ctor(&self->textColor);
    this->debugText = nullptr;
    char* src = sub_141181d10(g_pGFxDrawTextManager);  // src: GUESS (low)
    UI_TextFormat_ctor(&self->textColor, src);
    BSFixedString_Set(&self->unkB0, str_StartMenuFont);
    this->fontSize = 0x41700000;
    *(unsigned short*)&self->unkB9 = 0x101;
    this->textColor = 0xFFFFFFFF;
    this->unkD0 = 0;
    this->alignment = 0;
    this->unkA4 = 0;
    this->isUpperCase = 1;
    this->visible = 1;
    DebugText* prevHeap = this->debugText;  // src: GUESS (medium)
    if (prevHeap)
        GRefCountNTSImpl_Release(prevHeap);
    this->debugText = nullptr;
    this->unk50 = 0xB;
    return (char*)self;
}

// sub_1416084a0  name: UI_Text2::MoveCenterTo  // src: GUESS (confidence: medium) (vtable slot 7 of the RTTI class UI_Text2; moves the rectangle so that its centre is the given point)
// sub_1416084a0: moves a text so that its centre is at (x, y); its size stays, and a text that is there already is left alone.
void UI_Text2::MoveCenterTo_1416084a0(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */) {
    SKD_FN(1416084a0);
    UI_element* text /* src: GUESS (high) */ = (UI_element*)this;
    if (ui::CenterX(text) == x && ui::CenterY(text) == y)
        return;
    ui::MoveCenterTo(text, x, y);
}
