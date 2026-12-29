// name: GFxTextFormat::SetImageDesc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.789; declared void GFxTextFormat::SetImageDesc(GFxTextHTMLImageTagDesc *))
// sub_140e002c0: take a ref on arg, release old pointer at this+0x30, store new one, set flag 0x800 at +0x42.
#include "types/GFxTextFormat.h"

extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80

extern "C" __int64 sub_140e002c0(GFxTextFormat* self, int* newRef /* src: GUESS (medium) */) {
    if (newRef)
        ++*newRef;
    // +0x30 is not typed as a pointer in the header (unk30 is int32_t), so it is accessed through a cast
    int* oldRef = (int*)(void*)self->pFontHandle;  // src: GUESS (medium)
    if (oldRef)
        GFxFontHandle_Release(oldRef);
    *(void**)&self->pFontHandle = newRef;
    // +0x42 falls in the unnamed _pad_40 region of the header, so it is accessed through a cast
    self->PresentMask |= 0x800;
    return 0x800;
}
