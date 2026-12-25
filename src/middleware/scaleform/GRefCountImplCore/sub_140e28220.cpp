// name: GFxConstShapeWithStyles::GetFillAndLineStyles_140e28220  // src: SCALEFORM_SDK (slot 12 of GFxConstShapeWithStyles's vtable 141a3e758 in the GFx 3.3.94 library)
// sub_140e28220 -- out-parameter getter: *a2 = qword +0x48, *a3 = dword +0x58, *a4 = qword +0x50, *a5 = dword +0x5c.
#include "types/GFxConstShapeWithStyles.h"
extern "C" void sub_140e28220(GFxConstShapeWithStyles* self, void** ppfillStyles, unsigned* pfillStylesNum, void** pplineStyles, unsigned* plineStylesNum) {
    *ppfillStyles = self->pFillStyles;
    *pfillStylesNum = self->FillStylesNum;
    *pplineStyles = self->pLineStyles;
    *plineStylesNum = self->LineStylesNum;
}
