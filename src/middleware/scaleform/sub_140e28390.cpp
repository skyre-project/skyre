// name: GFxShapeWithStyles::GetLineStyles  // src: SCALEFORM_SDK (slot 10 of GFxShapeWithStyles's vtable 141a3e7f0 in the GFx 3.3.94 library)
// sub_140e28390: shape-data virtual (+0x50 in sub_140e22050's caller vtable): store the stroke style count
// (+0xa8) into *outCount and return the style array (+0xa0), or null when there are none. Not in the function
// list; written from the raw retail bytes (0x140e28390, 0x1c bytes).
#include "types/GFxShapeWithStyles.h"

extern "C" const GFxLineStyle* sub_140e28390(GFxShapeWithStyles* self, unsigned* count) {
    *count = (unsigned)self->LineStyles.size;
    return (unsigned)self->LineStyles.size > 0 ? self->LineStyles.items : nullptr;
}
