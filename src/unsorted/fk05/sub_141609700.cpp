// name: UIButton::ResizeToFitText  // src: GUESS (confidence: medium) (measures child's string width, widens own bounds by half the delta, pushes new rect to child via vfu)
// sub_141609700: recalculates horizontal bounds from measured text width and notifies child (+0x70) via vfunc +0x40.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141609700_strObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141609700_strObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141609700_strObj) == 0x20, "Struct_141609700_strObj layout");
}

namespace {
// Struct_141609700_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141609700_child {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float unk0C;  // 0C
    unsigned char _pad_10[0x4];
    float unk14;  // 14
    unsigned char _pad_18[0x80];
    unsigned char unk98[0x48];          // 98
    char unkE0;                         // E0
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_141609700_child) == 0xE8, "Struct_141609700_child layout");
}

namespace {
// Struct_141609700_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141609700_self {
    unsigned char _pad_0[0xC];
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x54];
    void* unk70;  // 70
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
    float left = self->unk0C;
    float top = self->unk10;
    float right = self->unk14;
    float bottom = self->unk18;
    float curW = right - left;

    Struct_141609700_child* child = (Struct_141609700_child*)self->unk70;
    float childW = child->unk14 - child->unk0C;

    Struct_141609700_strObj* strObj = (Struct_141609700_strObj*)((char*)child + (child->unkE0 ? 0x78 : 0x58));
    void* strPtr = (strObj->unk18 >= 0x10) ? strObj->unk00 : (void*)strObj;

    float textDims[2];
    MeasureTextExtent(g_pGFxDrawTextManager, textDims, strPtr, childW, &child->unk98);

    float halfDelta = ((textDims[0] + 120.0f) - curW) * 0.5f;
    float newLeft = left - halfDelta;
    float newRight = right + halfDelta;

    self->unk0C = newLeft;
    self->unk10 = top;
    self->unk14 = newRight;
    self->unk18 = bottom;

    float negTop = -top;
    float negLeft = -newLeft;

    Rect childRect;
    childRect.left = negLeft + newLeft;
    childRect.top = negTop + top;
    childRect.right = negLeft + newRight;
    childRect.bottom = negTop + bottom;

    void* c = self->unk70;
    (*(void (**)(void*, Rect*))(*(char**)c + 0x40))(c, &childRect);
}
