// name: GFxAmpViewStats::SetCurrentFrame  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.933; declared void GFxAmpViewStats::SetCurrentFrame(unsigned long))
#include <windows.h>
#include "types/GFxAmpViewStats.h"

extern "C" void sub_140deb990(GFxAmpViewStats* self /* src: GUESS (high) */, int value /* src: GUESS (medium) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&self->ViewLock_cs);
    self->CurrentFrame = value;
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->ViewLock_cs);
}
