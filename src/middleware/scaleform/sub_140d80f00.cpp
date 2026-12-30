// name: GFxResourceBinding::GetResourceData_Locked  // src: GUESS (confidence: medium) (copies a binding's resource and definition, under the lock while the table is still growing)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxResourceBinding.h"

namespace {
// Struct_140d80f00_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d80f00_a2 {
    void* resource;                        // 00  src: GUESS (medium)
    void* binding;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d80f00_a2) == 0x10, "Struct_140d80f00_a2 layout");
}
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" long long GFxResourceBinding_GetResourceData_Locked_153d0(GFxResourceBinding* self, void** pdata, unsigned int index);  // 140e153d0

// Indexed 16-byte slot copy with old-value release; tail-calls sub_140e153d0 on miss.
extern "C" long long sub_140d80f00(GFxResourceBinding* self, Struct_140d80f00_a2* pdata /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    if (!self->Frozen || index >= self->ResourceCount)
        return GFxResourceBinding_GetResourceData_Locked_153d0(self, (void**)pdata, index);
    Struct_140d80f00_a2* resourceEntry = &((Struct_140d80f00_a2*)self->pResources)[(unsigned long long)index];
    if (resourceEntry->resource)
        GFxResource_AddRef_077d0(resourceEntry->resource);
    if (pdata->resource)
        GFxResource_Release_07fb0((void**)pdata->resource);
    pdata->resource = resourceEntry->resource;
    char* result = (char*)resourceEntry->binding;
    pdata->binding = result;
    return (long long)result;
}
