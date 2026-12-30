// name: GFxResourceWeakLib::IsPinned  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.682; declared bool GFxResourceWeakLib::IsPinned(GFxResource *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Enter CS at this+0x18, invoke sub_140d062c0 on *(this+0x10)+0x18 if non-null, leave CS, return result.
#include "types/GFxResourceLib.h"
#include "types/GFxResource.h"
#include "types/GFxResourceWeakLib.h"
#include <windows.h>

extern "C" __int64 GHashSet_GFxResource_Get(void*, __int64*);  // 140d062c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" bool sub_140d07e90(GFxResourceWeakLib* self, GFxResource* pres) {
    __int64 pinnedRes = (__int64)pres;
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&self->unk18;
    EnterCriticalSection(cs);
    GFxResourceLib* strongLib = self->pStrongLib;
    bool result = strongLib && GHashSet_GFxResource_Get(&strongLib->PinSet, &pinnedRes) != 0;
    LeaveCriticalSection(cs);
    return result;
}
