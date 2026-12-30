// UIComponent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UIComponent.h
#include "types/UIComponent.h"
#include "types/UI_tag.h"
#include "types/UIDisplayNode.h"
#include <stdint.h>
#include "ui_element_rect.h"
namespace {
// Struct_141620b10_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141620b10_out {
    void* hitElement;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int hitId;  // 14  src: GUESS (medium)
};
}

// sub_141620b10  name: UIComponent::HitTest  // src: GUESS (confidence: medium) (walks parent chain at +0x30 subtracting offsets, then range-checks point against self's rect and wri)
unsigned int UIComponent::HitTest(const float* pt, void* out__p) {
    SKD_FN(141620b10);
    UI_tag* self = (UI_tag*)this;
    Struct_141620b10_out* out = (Struct_141620b10_out*)out__p;
    UIDisplayNode* p = self->button3;
    float x = pt[0];
    float y = pt[1];
    for (; p != nullptr; p = p->parent) {
        x -= p->offsetX;
        y -= p->offsetY;
    }
    if (x <= self->right &&
        x >= self->left &&
        y <= self->bottom &&
        y >= self->top) {
        out->hitElement = self;
        out->hitId = self->unk50;
        return (unsigned int)(bool)(true);
    }
    return (unsigned int)(bool)(false);
}
