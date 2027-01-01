// name: SetFlag0x08Enabled  // src: GUESS (confidence: low) (toggles bit 0x08 of a byte at offset 0x38 inside the object at self+0x10; the owning class is unknow)
// sub_140e07500 — sets or clears bit 3 of (*(char**)((char*)self + 0x10))[0x38]
#include "types/GFxDrawingContext.h"
#include "types/GFxShapeWithStyles.h"
#include <stdint.h>

extern "C" void sub_140e07500(GFxDrawingContext* self, bool enable) {
    GFxShapeWithStyles* p = self->Shapes;
    if (enable)
        p->Flags |= 0x08;
    else
        p->Flags &= ~0x08;
}
