// name: CreateResourceKey_140d7ef90  // src: GUESS (confidence: medium) (wraps a resource and a second object into new key data for the key interface DAT_1420cdd90)
// Makes a key for the resource library from a resource and an object that belongs to it; both may be null.
#include "types/GFxResourceKey.h"
#include "gfx_object.h"
#include "global_names.h"  // global names

namespace {
struct KeyData {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    int pad0C;                          // 0C
    void* resource;                     // 10
    void* object;                       // 18
};
static_assert(sizeof(KeyData) == 0x20, "layout");
}  // namespace

extern "C" char DAT_141a2e2e0[];  // vtable of the key data
extern "C" char DAT_1420cdd90[];  // the key interface
extern "C" void RefCountImpl_AddRef(void* object);  // 140cf31e0: AddRef
extern "C" void GFxResource_AddRef_077d0(void* resource);  // 140d077d0: GFxResource::AddRef
extern "C" GFxResourceKey* GFxResourceKey_ctor_06930(GFxResourceKey* self, void* keyInterface, KeyData* data);  // 140d06930: its constructor

extern "C" GFxResourceKey* sub_140d7ef90(GFxResourceKey* result, void* resource, void* object) {
    auto* data = (KeyData*)gfx::AllocateIn(GMemory_pGlobalHeap, sizeof(KeyData));
    if (data) {
        data->vtbl = DAT_141a2e2e0;
        data->refCount = 1;
        if (resource)
            GFxResource_AddRef_077d0(resource);
        data->resource = resource;
        if (object)
            RefCountImpl_AddRef(object);
        data->object = object;
    }
    GFxResourceKey_ctor_06930(result, DAT_1420cdd90, data);
    gfx::ReleaseShared(data);
    return result;
}
