// name: GFxDrawingContext::CreateLineComplexFill  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.914, 1 matched callees agree; declared GFxFillStyle * GFxDrawingContext::CreateLineComplexFill(void))
// sub_140e06e30: if !(a1->b[0xB9]) a1->i[0x20] = sub_140e06ca0(a1->p[0x10], a1+0x98); tail-call sub_140e04690(p[0xA0]-0x20 + (p[0xA8]<<5)).
#include "types/GFxFillStyle.h"
#include "types/GFxShapeWithStyles.h"
#include "types/GFxDrawingContext.h"

extern "C" int GFxDrawingContext_AddLineStyle(void* a, void* b);  // 140e06ca0
extern "C" GFxFillStyle* GFxLineStyle_CreateComplexFill(long long a);  // 140e04690

extern "C" GFxFillStyle* sub_140e06e30(GFxDrawingContext* drawingContext /* src: GUESS (low) */) {
    if (!drawingContext->FreshLineStyle)
        drawingContext->PathPacker_Line = GFxDrawingContext_AddLineStyle(drawingContext->Shapes, &drawingContext->LineStyle);
    GFxShapeWithStyles* p = drawingContext->Shapes;
    long long t = (long long)p->LineStyles.items - 0x20 + (((long long)p->LineStyles.size) << 5);
    return GFxLineStyle_CreateComplexFill(t);
}
