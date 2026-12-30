// name: GFxConstShapeWithStyles::GetFillStyles  // src: SCALEFORM_SDK (slot 9 of GFxConstShapeWithStyles's vtable 141a3e758 in the GFx 3.3.94 library)
// sub_140e28330 -- writes the dword at +0x58 to *countOut and returns the qword at +0x48.
#include "types/GFxConstShapeWithStyles.h"
extern "C" void* sub_140e28330(GFxConstShapeWithStyles* self, unsigned* countOut /* src: GUESS (high) */) {
    *countOut = self->FillStylesNum;
    return self->pFillStyles;
}
