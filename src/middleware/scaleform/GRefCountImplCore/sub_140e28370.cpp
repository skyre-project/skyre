// name: GFxConstShapeWithStyles::GetLineStyles  // src: SCALEFORM_SDK (slot 10 of GFxConstShapeWithStyles's vtable 141a3e758 in the GFx 3.3.94 library)
// sub_140e28370 -- writes the dword at +0x5c to *a2 and returns the qword at +0x50.
#include "types/GFxConstShapeWithStyles.h"
extern "C" void* sub_140e28370(GFxConstShapeWithStyles* self, unsigned* a2) {
    *a2 = self->LineStylesNum;
    return self->pLineStyles;
}
