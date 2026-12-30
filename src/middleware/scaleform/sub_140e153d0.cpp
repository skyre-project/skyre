// name: GFxResourceBinding::GetResourceData_Locked  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.607, 3 matched callees agree; declared void GFxResourceBinding::GetResourceData_Locked(GFxResourceBindData *,unsigned int)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e153d0: GFx thread-safe slot fetch: locks the critical section at this+0x18, copies the
// (ptr, extra) pair at index a3 of the array (this+0x10, count this+8) into *a2 with refcount
// handling (empty pair when out of range), then unlocks. Draft promoted unchanged.
// Locks this+0x18, swaps the (ptr,ptr) slot at index a3 into *a2 with refcount handling, unlocks.
#include "types/GFxResourceBindData.h"
#include "types/GFxResourceBinding.h"
#include <windows.h>

namespace {
// Struct_140e153d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e153d0_a2 {
    void* resource;                        // 00  src: GUESS (medium)
    void* binding;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e153d0_a2) == 0x10, "Struct_140e153d0_a2 layout");
}

extern "C" void GFxResource_AddRef_077d0(void** self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" void sub_140e153d0(GFxResourceBinding* self, GFxResourceBindData* pdata, unsigned int index) {
    CRITICAL_SECTION* unk18 = (CRITICAL_SECTION*)&self->ResourceLock_cs;
    unsigned int savedIndex = index;
    void* copy = 0;
    void* unk00;
    void** selectedData;
    unsigned char cleanupFlags;
    void* boundData[2];
    void* emptyData[2];

    EnterCriticalSection(unk18);
    if (savedIndex >= self->ResourceCount) {
        unk00 = boundData[0];
        selectedData = emptyData;
        cleanupFlags = 2;
        emptyData[0] = 0;
        emptyData[1] = 0;
    } else {
        Struct_140e153d0_a2* resourceEntry = &((Struct_140e153d0_a2*)self->pResources)[(unsigned long long)savedIndex];
        unk00 = resourceEntry->resource;
        if (unk00) {
            GFxResource_AddRef_077d0((void**)unk00);
            unk00 = resourceEntry->resource;
        }
        selectedData = boundData;
        boundData[1] = resourceEntry->binding;
        cleanupFlags = 1;
        boundData[0] = unk00;
        copy = unk00;
        if (unk00)
            GFxResource_AddRef_077d0((void**)unk00);
    }
    if (pdata->pResource)
        GFxResource_Release_07fb0((void**)pdata->pResource);
    void* heldBinding = selectedData[1];
    *(void**)&pdata->pResource = copy;
    *(void**)&pdata->pBinding = heldBinding;
    if ((cleanupFlags & 2) != 0) {
        cleanupFlags &= ~2u;
        if (emptyData[0])
            GFxResource_Release_07fb0((void**)emptyData[0]);
    }
    if ((cleanupFlags & 1) != 0 && unk00)
        GFxResource_Release_07fb0((void**)unk00);
    LeaveCriticalSection(unk18);
}
