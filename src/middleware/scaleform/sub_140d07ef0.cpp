// name: GFxResourceLib::ResourceSlot::IsResolved  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.941; declared bool GFxResourceLib::ResourceSlot::IsResolved(void)const)
#include "types/GFxResourceLib__ResourceSlot.h"
#include "types/GFxResourceWeakLib.h"
#include <windows.h>

extern "C" bool sub_140d07ef0(GFxResourceLib__ResourceSlot* self) {
    GFxResourceWeakLib* unk10 = self->pLib;
    EnterCriticalSection((LPCRITICAL_SECTION)&unk10->lock);
    bool r = self->State != 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&unk10->lock);
    return r;
}
