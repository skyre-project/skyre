// name: GFxDrawingContext::CreateLineComplexFill  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.914, 1 matched callees agree; declared GFxFillStyle * GFxDrawingContext::CreateLineComplexFill(void))
// sub_140e06e30: if !(a1->b[0xB9]) a1->i[0x20] = sub_140e06ca0(a1->p[0x10], a1+0x98); tail-call sub_140e04690(p[0xA0]-0x20 + (p[0xA8]<<5)).
#include "types/GFxFillStyle.h"
#include "types/GFxDrawingContext.h"

namespace {
// Struct_140e06e30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e06e30_p {
    unsigned char _pad_0[0xA0];
    long long lineStyles;                    // A0  src: GUESS (medium)
    long long lineStyleCount;                    // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e06e30_p) == 0xB0, "Struct_140e06e30_p layout");
}
extern "C" int GFxDrawingContext_AddLineStyle(void* a, void* b);  // 140e06ca0
extern "C" GFxFillStyle* GFxLineStyle_CreateComplexFill(long long a);  // 140e04690

extern "C" GFxFillStyle* sub_140e06e30(GFxDrawingContext* drawingContext /* src: GUESS (low) */) {
    if (!drawingContext->FreshLineStyle)
        drawingContext->PathPacker_Line = GFxDrawingContext_AddLineStyle(drawingContext->Shapes, &drawingContext->LineStyle);
    Struct_140e06e30_p* p = (Struct_140e06e30_p*)drawingContext->Shapes;
    long long t = p->lineStyles - 0x20 + (p->lineStyleCount << 5);
    return GFxLineStyle_CreateComplexFill(t);
}
