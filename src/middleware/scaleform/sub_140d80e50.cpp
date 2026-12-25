// name: GFxResourceHandle::GetResourceAndBinding  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.740, 3 matched callees agree; declared GFxResource * GFxResourceHandle::GetResourceAndBinding(GFxResourceBinding *,GFxResourceBinding * *)const)
// Finds the resource that the handle stands for: the handle has either the resource itself or its number in the binding. The caller gets no reference.
#include <string.h>
#include "gfx_object.h"

struct GFxResource;

namespace {
enum HandleType { kPointer = 0,
                  kIndex = 1 };  // GFxResourceHandle::HandleType

struct ResourceHandle {  // GFxResourceHandle
    int type;                           // 00
    union {                             // 08
        GFxResource* resource;
        unsigned index;
    };
};
struct BindData {  // GFxResourceBindData
    GFxResource* resource;              // 00
    void* binding;                      // 08
};
struct ResourceBinding {  // GFxResourceBinding
    char unk00[8];                      // 00
    unsigned resourceCount;             // 08
    BindData* resources;                // 10
    char unk18[0x28];                   // 18
    bool isFrozen;                      // 40  the list does not change any more, so no lock is necessary
};
static_assert(offsetof(ResourceHandle, index) == 0x08, "GFxResourceHandle layout");
static_assert(offsetof(ResourceBinding, resources) == 0x10 && offsetof(ResourceBinding, isFrozen) == 0x40, "GFxResourceBinding layout");
}  // namespace

extern "C" void GFxResource_AddRef_077d0(GFxResource* resource);  // 140d077d0: AddRef
extern "C" void GFxResourceBinding_GetResourceData_Locked_153d0(ResourceBinding* self, BindData* result, unsigned index);  // 140e153d0: GetResourceData_Locked

extern "C" GFxResource* sub_140d80e50(const ResourceHandle* self, ResourceBinding* binding) {
    if (self->type == kPointer)
        return self->resource;
    BindData data = {nullptr, nullptr};
    if (binding->isFrozen && self->index < binding->resourceCount) {
        const BindData& stored = binding->resources[self->index];
        if (stored.resource)
            GFxResource_AddRef_077d0(stored.resource);
        data = stored;
    } else {
        GFxResourceBinding_GetResourceData_Locked_153d0(binding, &data, self->index);
    }
    gfx::ReleaseResource(data.resource);
    return data.resource;
}
