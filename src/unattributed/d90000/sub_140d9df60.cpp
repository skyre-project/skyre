// name: GFxEditTextCharacter::TransformToTextRectSpace  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.696, 1 matched callees agree; declared GPoint<float> GFxEditTextCharacter::TransformToTextRectSpace(GFxValue::DisplayInfo const &)const)
// Computes a 2-float vector from a1's scale/offset data and a3's flags, adjusts it, and returns a2.
#include "types/GFxEditTextCharacter.h"
#include <windows.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d9df60_unkD8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9df60_unkD8 {
    unsigned char _pad_0[0x4];
    int mouseY;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140d9df60_unkD8) == 0x8, "Struct_140d9df60_unkD8 layout");
}

namespace {
// Struct_140d9df60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9df60_self {
    unsigned char _pad_0[0x58];
    unsigned char transform[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9df60_self) == 0x60, "Struct_140d9df60_self layout");
}

namespace {
// Struct_140d9df60_settings: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9df60_settings {
    double x;                       // 00  src: GUESS (medium)
    double y;                       // 08  src: GUESS (medium)
    unsigned char _pad_10[0xD0];
    unsigned short flags;  // E0  src: GUESS (low)
    unsigned char _pad_E2[0x6];
};
static_assert(sizeof(Struct_140d9df60_settings) == 0xE8, "Struct_140d9df60_settings layout");
}

extern "C" void GMatrix2D_TransformByInverse(void* self, void* out, const void* in);  // 140d03ee0
extern "C" void GMatrix2D_Transform(const void* self, void* out, const void* in);  // 140d03e90
extern "C" float* GFxTextDocView_GetViewRect(void* obj);  // 140e4df10

extern "C" float* sub_140d9df60(GFxEditTextCharacter* self /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, Struct_140d9df60_settings* settings /* src: GUESS (medium) */) {
    unsigned short flags = settings->flags;  // src: GUESS (medium)
    float y;  // src: GUESS (medium)
    float x;  // src: GUESS (medium)
    float adjusted[2];  // src: GUESS (medium)
    // Bit 2 selects a scaled double for y, otherwise the stored int is used.
    if (flags & 2)
        y = settings->y * 20.0;
    else
        y = ((Struct_140d9df60_unkD8*)self->geometryData)->mouseY;
    // Bit 1 selects a scaled double for x, otherwise the stored int is used.
    if (flags & 1)
        x = settings->x * 20.0;
    else
        x = *(int*)self->geometryData;
    out[0] = x;
    out[1] = y;
    GMatrix2D_TransformByInverse(((Struct_140d9df60_self*)self)->transform, adjusted, out);
    out[0] = adjusted[0];
    out[1] = adjusted[1];
    float* origin = GFxTextDocView_GetViewRect(self->textDocView);  // src: GUESS (medium)
    float diffY = out[1] - origin[1];  // src: GUESS (medium)
    out[0] = out[0] - origin[0];
    out[1] = diffY;
    GMatrix2D_Transform(((Struct_140d9df60_self*)self)->transform, adjusted, out);
    // Undo the x20 scale applied to the inputs above.
    out[0] = adjusted[0] / 20.0f;
    out[1] = adjusted[1] / 20.0f;
    return out;
}
