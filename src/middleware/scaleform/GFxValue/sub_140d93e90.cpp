// name: GFxResourceBinding::GetResourceData  // src: GUESS (confidence: high) (the same as GetResourceAndBinding 140d80e50, but the result keeps its reference)
// Finds the resource that a handle stands for, and the binding that this resource uses. The result has a reference to the resource.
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
// field names: those of GFxResourceBinding at the same offsets
struct ResourceBinding {  // GFxResourceBinding
    char pHeap[8];                      // 00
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

extern "C" BindData* sub_140d93e90(ResourceBinding* self, BindData* result, const ResourceHandle* handle) {
    result->resource = nullptr;
    result->binding = nullptr;
    if (handle->type == kIndex) {
        const unsigned index = handle->index;
        if (self->isFrozen && index < self->resourceCount) {
            const BindData& stored = self->resources[index];
            if (stored.resource)
                GFxResource_AddRef_077d0(stored.resource);
            result->resource = stored.resource;
            result->binding = stored.binding;
        } else {
            GFxResourceBinding_GetResourceData_Locked_153d0(self, result, index);
        }
        return result;
    }
    result->binding = self;
    GFxResource* resource = handle->type == kPointer ? handle->resource : nullptr;
    if (resource)
        GFxResource_AddRef_077d0(resource);
    result->resource = resource;
    return result;
}
