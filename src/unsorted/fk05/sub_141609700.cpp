// name: UIButton::ResizeToFitText  // src: GUESS (confidence: medium) (measures child's string width, widens own bounds by half the delta, pushes new rect to child via vfu)
// sub_141609700: recalculates horizontal bounds from measured text width and notifies child (+0x70) via vfunc +0x40.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141609700_strObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141609700_strObj {
    void* text;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long textCapacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141609700_strObj) == 0x20, "Struct_141609700_strObj layout");
}

namespace {
// Struct_141609700_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141609700_child {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x80];
    unsigned char textStyle[0x48];          // 98  src: GUESS (medium)
    char isAlternateText;                         // E0  src: GUESS (low)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_141609700_child) == 0xE8, "Struct_141609700_child layout");
}

namespace {
// Struct_141609700_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141609700_self {
    unsigned char _pad_0[0xC];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x54];
    void* textField;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141609700_self) == 0x78, "Struct_141609700_self layout");
}

namespace {
struct TC;
struct Rect {
    float left;
    float top;
    float right;
    float bottom;
};
}  // namespace

extern "C" char* DAT_14369ade0;
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970

extern "C" void sub_141609700(Struct_141609700_self* self) {
    float left = self->left;
    float top = self->top;
    float right = self->right;
    float bottom = self->bottom;
    float curW = right - left;

    Struct_141609700_child* child = (Struct_141609700_child*)self->textField;
    float childW = child->right - child->left;

    Struct_141609700_strObj* strObj = (Struct_141609700_strObj*)((char*)child + (child->isAlternateText ? 0x78 : 0x58));
    void* strPtr = (strObj->textCapacity >= 0x10) ? strObj->text : (void*)strObj;

    float textDims[2];
    MeasureTextExtent(g_pGFxDrawTextManager, textDims, strPtr, childW, &child->textStyle);

    float halfDelta = ((textDims[0] + 120.0f) - curW) * 0.5f;
    float newLeft = left - halfDelta;
    float newRight = right + halfDelta;

    self->left = newLeft;
    self->top = top;
    self->right = newRight;
    self->bottom = bottom;

    float negTop = -top;
    float negLeft = -newLeft;

    Rect childRect;
    childRect.left = negLeft + newLeft;
    childRect.top = negTop + top;
    childRect.right = negLeft + newRight;
    childRect.bottom = negTop + bottom;

    void* c = self->textField;
    (*(void (**)(void*, Rect*))(*(char**)c + 0x40))(c, &childRect);
}
