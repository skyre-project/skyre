// name: GFxTextFormat::IsUrlSet  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared bool GFxTextFormat::IsUrlSet(void)const)
// sub_140d94ef0 -- true if flag 0x100 at +0x42 set and sub_140cfeb40(this+0x18) yields non-null.
#include "types/GFxTextFormat.h"

extern "C" void* GString_GetLength(void*);  // 140cfeb40
extern "C" bool sub_140d94ef0(GFxTextFormat* self /* src: GUESS (medium) */) {
    // +0x42 is inside the unnamed padding of the header, so it is read by offset.
    if (self->PresentMask & 0x100) {
        if (GString_GetLength(&(self->Url_pData))) return true;
    }
    return false;
}
