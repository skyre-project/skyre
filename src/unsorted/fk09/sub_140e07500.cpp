// name: SetFlag0x08Enabled  // src: GUESS (confidence: low) (toggles bit 0x08 of a byte at offset 0x38 inside the object at self+0x10; the owning class is unknow)
// sub_140e07500 — sets or clears bit 3 of (*(char**)((char*)self + 0x10))[0x38]
#include "types/GFxDrawingContext.h"
#include <stdint.h>

namespace {
// Struct_140e07500_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e07500_p {
    unsigned char _pad_0[0x38];
    unsigned char flags;  // 38  src: GUESS (medium)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140e07500_p) == 0x40, "Struct_140e07500_p layout");
}

extern "C" void sub_140e07500(GFxDrawingContext* self, bool enable) {
    Struct_140e07500_p* p = (Struct_140e07500_p*)self->Shapes;
    if (enable)
        p->flags |= 0x08;
    else
        p->flags &= ~0x08;
}
