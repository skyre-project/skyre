// name: GFxAmpViewStats::SetMovieDef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.861; declared void GFxAmpViewStats::SetMovieDef(GFxMovieDef *))
// sub_140deb9d0: lock obj+0x70, copy 5 vtable-sourced fields into obj+0xAC..0xBC (if src non-null), unlock.
#include "types/GFxMovieDef.h"
#include "types/GFxAmpViewStats.h"
#include <windows.h>

extern "C" void sub_140deb9d0(GFxAmpViewStats* self /* src: GUESS (high) */, GFxMovieDef* src /* src: GUESS (medium) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&self->ViewLock_cs);
    if (src) {
        self->Version = src->vtbl->GetVersion(src);
        self->Width = src->vtbl->GetWidth(src);
        self->Height = src->vtbl->GetHeight(src);
        self->FrameRate = src->vtbl->GetFrameRate(src);
        self->FrameCount = src->vtbl->GetFrameCount(src);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->ViewLock_cs);
}
