// UI_detailsPage__OnSale: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_detailsPage__OnSale.h
#include "types/UI_Text3.h"
#include "types/UI_image.h"
#include "types/UI_detailsPage__OnSale.h"
#include "skd_ints.h"
#include "ui_image.h"
#include "ui_text_style.h"

extern "C" void* vtbl_141b583a0[];
namespace {

enum { kPicture_Line = 0x20,
       kPicture_Frame = 0x21 };  // src: GUESS (confidence: low)

// The corners of the frame keep their size of 20; the numbers are where they end in the picture.
__forceinline void SetBorders(UI_image* frame) {
    frame->leftBorder = 20.0f;
    frame->topBorder = 20.0f;
    frame->rightBorder = 20.0f;
    frame->bottomBorder = 20.0f;
}

__forceinline void SetBordersInPicture(UI_image* frame) {
    frame->leftBorderInPicture = 0.3f;
    frame->topBorderInPicture = 0.3f;
    frame->rightBorderInPicture = 0.4f;
    frame->bottomBorderInPicture = 0.3f;
}

}

// sub_1415c2a30  name: UI_detailsPage__OnSale::Shutdown  // src: GUESS (confidence: low) (flag at +8 gates three vtable slot-2 release calls on owned sub-objects, returns last result)
// sub_1415c2a30: if (flag@+8) { vcall2(+0x58); vcall2(+0x68); return vcall2(+0x60); } return rax;
// body: MUDCRAB (unmapped/support/Obj15c2a30.cpp)
void UI_detailsPage__OnSale::Shutdown() {
    SKD_FN(1415c2a30);
    // flag at +8 gates the release sequence
    if (this->visible) {
        void* obj58 = this->lineImage;  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)obj58 + 0x10))(obj58);
        UI_image* obj68 = this->frameImage;  // src: GUESS (low)
        obj68->vf2();
        UI_Text3* obj60 = this->saleText;  // src: GUESS (low)
        obj60->vf2();
    }
}

// sub_1415c2c00  name: UI_detailsPage__OnSale::SetValue  // src: GUESS (confidence: low) (forwards one float to three sub-objects via vtable slot +0x18, returning the last call's result)
// Virtual dispatch on three sub-objects (+0x58, +0x68, +0x60) forwarding a float; tail-calls the last.
long long UI_detailsPage__OnSale::SetValue(float value /* src: GUESS (low) */) {
    SKD_FN(1415c2c00);
    void* first = this->lineImage;  // src: GUESS (low)
    (*(void (**)(void*, float))(*(char**)first + 0x18))(first, value);
    UI_image* second = this->frameImage;  // src: GUESS (low)
    ((void (*)(void*, float))(*(UI_image_vtbl**)second)->vf3)(second, value);
    UI_Text3* last = this->saleText;  // src: GUESS (low)
    return ((long long (*)(void*, float))(*(UI_Text3_vtbl**)last)->vf3)(last, value);
}

// sub_1415c2e00  name: UI_detailsPage::OnSale::OnSale  // src: GUESS (confidence: high) (writes the class's vtable first, makes its three children)
// sub_1415c2e00: the constructor of the part of the Creations menu's details page that shows a lowered price: a frame, the text in it and a line that
// strikes out the old price.
UI_detailsPage__OnSale* UI_detailsPage__OnSale::OnSale(UI_element* parent /* src: GUESS (high) */) {
    SKD_FN(1415c2e00);
    const float unit[4] = {0.0f, 0.0f, 1.0f, 1.0f};  // src: GUESS (high)
    this->Construct(parent, 0, unit);
    *(void**)this = vtbl_141b583a0;
    this->unk78 = 0;
    this->unk70 = 0;

    this->saleText = ui::NewText(this, "");
    ui::SetRect(this->saleText, 0.0f, 0.0f, 420.0f, 65.0f);
    ui::SetFontSize(this->saleText, 52.0f);
    ui::SetAlignment(this->saleText, ui::kAlign_0);

    UI_image* line = ui::NewImage(this);  // src: GUESS (low)
    this->lineImage = line;
    ui::SetPicture(line, ui::FindPicture(kPicture_Line));
    ui::SetRect((UI_image*)this->lineImage, 0.0f, 0.0f, 50.0f, 20.0f);
    ui::Slots((UI_image*)this->lineImage)->MoveCenterTo(555.0f, 32.0f);

    UI_image* frame = ui::NewImage(this);  // src: GUESS (medium)
    this->frameImage = frame;
    ui::SetPicture(frame, ui::FindPicture(kPicture_Frame));
    SetBorders(this->frameImage);
    SetBordersInPicture(this->frameImage);
    ui::SetRect(this->frameImage, 0.0f, 0.0f, 420.0f, 65.0f);
    return this;
}
