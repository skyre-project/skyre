// Scaleform__GFx__TextField: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__GFx__TextField.h
#include "types/Scaleform__GFx__TextField.h"
#include "types/GFxEditTextCharacter.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140d9e080_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9e080_self {
    unsigned char _pad_0[0x58];
    float matrixScaleX;                        // 58  src: GUESS (medium)
    float matrixShearX;                        // 5C  src: GUESS (medium)
    float matrixTranslateX;                        // 60  src: GUESS (medium)
    float matrixShearY;                        // 64  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9e080_self) == 0x68, "Struct_140d9e080_self layout");
}
extern "C" void GFxASCharacter_GetGeomData(void* a, void* b);
extern "C" long long GFxTextDocView_GetViewRect(void* a);
extern "C" void GFxASCharacter_SetGeomData(GFxEditTextCharacter* a, void* b);

// sub_140d9e080  name: Scaleform::GFx::TextField::UpdateAndGetGeomData  // src: FO4_PDB (?UpdateAndGetGeomData@TextField@GFx@Scaleform@@QEAAAEAUGeomDataType@DisplayObjectBase@23@PEAU4523@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 5.9)
// sub_140d9e080: resolve a1's transformed point into int pair a2 (rounded), then clear flag 0x2000.
int* Scaleform__GFx__TextField::UpdateAndGetGeomData(int* outPoint /* src: GUESS (medium) */, bool force /* src: GUESS (low) */) {
    SKD_FN(140d9e080);
    GFxEditTextCharacter* self /* src: GUESS (medium) */ = (GFxEditTextCharacter*)this;
    GFxASCharacter_GetGeomData(self, outPoint);  // src: GUESS (low)
    if (force || (self->textFieldFlags & 0x2000)) {
        // sub_140e4df10 is known as BSScaleformMovieLoadTask_FlushPendingAndGetSubobject; its result is read as a float pair
        float* xform = (float*)GFxTextDocView_GetViewRect(self->textDocView);  // src: GUESS (medium)
        double px = xform[0];  // src: GUESS (medium)
        double py = xform[1];  // src: GUESS (medium)
        double sx = (((Struct_140d9e080_self*)self)->matrixShearX) * py + (((Struct_140d9e080_self*)self)->matrixScaleX) * px + (((Struct_140d9e080_self*)self)->matrixTranslateX);  // src: GUESS (medium)
        double sy = (((Struct_140d9e080_self*)self)->matrixShearY) * px + self->matrixScaleY * py + self->matrixTranslateY;  // src: GUESS (medium)
        double rx;  // src: GUESS (medium)
        if (sx <= 0.0)
            rx = sx - 0.5;
        else
            rx = sx + 0.5;
        outPoint[0] = rx;
        double ry;  // src: GUESS (medium)
        if (sy <= 0.0)
            ry = sy - 0.5;
        else
            ry = sy + 0.5;
        outPoint[1] = ry;
        GFxASCharacter_SetGeomData(self, outPoint);  // src: GUESS (low)
        // flag 0x2000 is cleared once the point has been resolved
        self->textFieldFlags &= (unsigned short)0xDFFF;
    }
    return outPoint;  // src: GUESS (low)
}
