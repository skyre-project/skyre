// name: GFxShapeWithStyles::GetLineStyles  // src: SCALEFORM_SDK (slot 10 of GFxShapeWithStyles's vtable 141a3e7f0 in the GFx 3.3.94 library)
// sub_140e28390: shape-data virtual (+0x50 in sub_140e22050's caller vtable): store the stroke style count
// (+0xa8) into *outCount and return the style array (+0xa0), or null when there are none. Not in the function
// list; written from the raw retail bytes (0x140e28390, 0x1c bytes).
#include "types/GVClass_141a3e7f0.h"
#include <stdint.h>

extern "C" void* sub_140e28390(GVClass_141a3e7f0* self, uint32_t* outCount) {
    *outCount = *(volatile uint32_t*)&self->lineStyleCount;
    if (*(volatile uint32_t*)&self->lineStyleCount != 0)
        return self->lineStyles;
    return nullptr;
}
