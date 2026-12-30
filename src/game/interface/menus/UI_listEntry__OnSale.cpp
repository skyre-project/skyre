// UI_listEntry__OnSale: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_listEntry__OnSale.h
#include "types/UI_Text.h"
#include "types/UI_image.h"
#include "types/UI_listEntry__OnSale.h"
#include "ui_slots.h"
#include "ui_text.h"
#include "global_names.h"  // global names
extern "C" void UI_element_SetVisible(char* obj /* src: GUESS (medium) */, unsigned char value /* src: GUESS (medium) */);  // 1415e7770
namespace {

struct Size {
    float width;
    float height;
};

}
extern "C" void MeasureTextExtent(void* fonts, Size* size, const char* text, float width, const void* style);  // 141182970
extern "C" void* DAT_14369ade0;
// the menu's fonts
namespace {

__forceinline float TextWidth(const UI_Text* text) {
    Size size;
    MeasureTextExtent(g_pGFxDrawTextManager, &size, ui::ShownText(text), text->right - text->left, &text->textColor);
    return size.width;
}

}

// sub_141622710  name: UI_listEntry__OnSale::Reset  // src: GUESS (confidence: low) (calls virtual slot 2 on three member objects in turn, tail-returning the last result; looks like a r)
// sub_141622710: calls vfunc[2] on members +0x58 and +0x68, then tail-calls vfunc[2] on member +0x60.
void* UI_listEntry__OnSale::Reset() {
    SKD_FN(141622710);
    UI_image* obj58 = this->priceStrike;  // src: GUESS (low)
    obj58->vf2();
    UI_image* obj68 = this->saleBackground;  // src: GUESS (low)
    obj68->vf2();
    UI_Text* obj60 = this->saleText;  // src: GUESS (low)
    return (void*)obj60->vf2();
}

// sub_141622990  name: UI_listEntry__OnSale::SetAlpha  // src: GUESS (confidence: low) (calls vfunc+0x18 with float x on two sub-objects, setter dispatch with a flag at self+0x78)
// Calls vfunc+0x18 on two sub-objects (self+0x58, then self+0x68/0x60 via vfunc+0x28 setter dispatch); re-calls both with x if self+0x78 is set.
long long UI_listEntry__OnSale::SetAlpha(float x /* src: GUESS (medium) */) {
    SKD_FN(141622990);
    // retail leaves the incoming xmm1 (x) in place for this call too: pass it explicitly
    (*(void (**)(void*, float))(*(char**)this->priceStrike + 0x18))(this->priceStrike, x);

    UI_image* obj68 = this->saleBackground;  // src: GUESS (medium)
    void (*setter68)(char*, unsigned char) = *(void (**)(char*, unsigned char))(*(char**)obj68 + 0x28);  // src: GUESS (medium)
    if (setter68 == UI_element_SetVisible)
        *(char*)&obj68->visible = this->isSaleLabelVisible;
    else
        setter68((char*)obj68, this->isSaleLabelVisible);

    UI_Text* obj60 = this->saleText;  // src: GUESS (medium)
    long long ret = *(long long*)obj60;  // src: GUESS (low)
    void (*setter60)(char*, unsigned char) = *(void (**)(char*, unsigned char))(*(char**)obj60 + 0x28);  // src: GUESS (medium)
    if (setter60 == UI_element_SetVisible)
        *(char*)&obj60->visible = this->isSaleLabelVisible;
    else
        ret = ((long long (*)(char*, unsigned char))setter60)((char*)obj60, this->isSaleLabelVisible);

    if (this->isSaleLabelVisible) {
        (*(void (**)(void*, float))(*(char**)this->saleBackground + 0x18))(this->saleBackground, x);
        return (*(long long (**)(void*, float))(*(char**)this->saleText + 0x18))(this->saleText, x);
    }
    return ret;  // src: GUESS (low)
}

// sub_141622750  name: UI_listEntry::OnSale::PlaceOver  // src: GUESS (confidence: medium) (lays the line of the class's element over the given text)
// sub_141622750: the line that strikes out the old price on a tile of the Creations menu gets the width of the price and is moved over its middle.
void UI_listEntry__OnSale::PlaceOver(const UI_Text* price /* src: GUESS (high) */) {
    SKD_FN(141622750);
    const float rect[4] = {0.0f, 0.0f, TextWidth(price) + 5.0f, 20.0f};  // src: GUESS (high)
    ui::Slots(this->priceStrike)->SetRect(rect);

    const float y = (price->bottom + price->top) * 0.5f - 6.0f;  // src: GUESS (high)
    const float half = TextWidth(price) * 0.5f;  // src: GUESS (high)
    ui::Slots(this->priceStrike)->MoveCenterTo(price->right - half + 1.0f, y);
}
