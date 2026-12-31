// name: GFxResourceBinding::GetResourceData_Locked  // src: GUESS (confidence: medium) (copies a binding's resource and definition, under the lock while the table is still growing)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxResourceBinding.h"
#include "types/GFxResourceBindData.h"

extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" long long GFxResourceBinding_GetResourceData_Locked_153d0(GFxResourceBinding* self, void** pdata, unsigned int index);  // 140e153d0

// Indexed 16-byte slot copy with old-value release; tail-calls sub_140e153d0 on miss.
extern "C" long long sub_140d80f00(GFxResourceBinding* self, GFxResourceBindData* pdata /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    if (!self->Frozen || index >= self->ResourceCount)
        return GFxResourceBinding_GetResourceData_Locked_153d0(self, (void**)pdata, index);
    GFxResourceBindData* resourceEntry = &((GFxResourceBindData*)self->pResources)[(unsigned long long)index];
    if (resourceEntry->pResource)
        GFxResource_AddRef_077d0(resourceEntry->pResource);
    if (pdata->pResource)
        GFxResource_Release_07fb0((void**)pdata->pResource);
    pdata->pResource = resourceEntry->pResource;
    char* result = (char*)resourceEntry->pBinding;
    pdata->pBinding = (GFxResourceBinding*)result;
    return (long long)result;
}
