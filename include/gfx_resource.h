// gfx_resource.h -- what a movie of Scaleform GFx has loaded (images, fonts, definitions of characters), and how it finds it again:
// either by a pointer, or by the place in the table of the resources that belong to one loaded copy of the movie.
// Names: src: SCALEFORM_SDK (GFxResource.h, GFxResourceHandle.h)
#pragma once
#include "slots.h"
#include "gfx_movie_def.h"
#include "gfx_object.h"

namespace gfx {

struct Resource {  // GFxResource
    void** vtbl;   // 00
    __forceinline unsigned GetResourceTypeCode() { return ((unsigned (*)(Resource*))((const GFxResourceSlots_vtbl*)vtbl)->GetResourceTypeCode)(this); }
};
enum ResourceTypeCode : unsigned {
    kIsCharacterDef = 0x8000,  // GFxResource::RT_CharacterDef_Bit
};

}  // namespace gfx

extern "C" void GFxResource_AddRef_077d0(void* resource);  // 140d077d0: GFxResource::AddRef

namespace gfx {

enum ResourceIdBits : unsigned {
    kResourceIdTypeMask = 0x0FFF0000,
    kFontImageId = 0x60000,  // IdType_FontImage
};

struct ResourceHandle {  // GFxResourceHandle
    enum HandleType : int { kPointer, kIndex };
    int type;                // 00
    union {
        Resource* resource;  // 08  with a reference
        unsigned index;      // 08  in the table of bound resources
    };

    __forceinline ResourceHandle() : type(kPointer), resource(nullptr) {}
    __forceinline void Release() {
        if (type == kPointer)
            ReleaseResource(resource);
    }
    __forceinline ResourceHandle& operator=(const ResourceHandle& other) {
        if (other.type == kPointer && other.resource)
            GFxResource_AddRef_077d0(other.resource);
        Release();
        type = other.type;
        resource = other.resource;
        return *this;
    }
};
static_assert(sizeof(ResourceHandle) == 0x10, "GFxResourceHandle layout");

struct ReturnedHandle {  // room for a ResourceHandle that a function gives back: nothing is written to it before the call
    int type;                // 00
    Resource* resource;      // 08

    __forceinline ResourceHandle* Room() { return (ResourceHandle*)this; }
    __forceinline void Release() {
        if (type == ResourceHandle::kPointer)
            ReleaseResource(resource);
    }
};

struct LocalResourceHandle : ResourceHandle {
    __forceinline ~LocalResourceHandle() { Release(); }
};

struct ResourceBinding;
struct BoundResource {         // GFxResourceBindData
    Resource* resource;        // 00
    ResourceBinding* binding;  // 08  of the movie that the resource comes from
};
struct ResourceBinding {       // GFxResourceBinding
    char unk00[8];             // 00
    unsigned count;            // 08
    BoundResource* resources;  // 10
    char unk18[0x28];          // 18
    bool isFrozen;             // 40  nothing is added any more: no lock is needed
    MovieDefImpl* owner;       // 48
};
static_assert(offsetof(ResourceBinding, resources) == 0x10 && offsetof(ResourceBinding, owner) == 0x48, "GFxResourceBinding layout");

}  // namespace gfx

// GFxMovieDataDef::LoadTaskData::GetResourceHandle: returns false if there is no resource with this id.
extern "C" bool GFxMovieDataDef_LoadTaskData_GetResourceHandle(gfx::LoadTaskData* self, gfx::ResourceHandle* handle, const unsigned* id);  // 140d80f70
extern "C" void GFxResourceBinding_GetResourceData_Locked_153d0(gfx::ResourceBinding* self, gfx::BoundResource* result, unsigned index);  // 140e153d0: GetResourceData_Locked

namespace gfx {

// What is at a place of the table, with a reference as long as the variable lives.
struct LocalBoundResource : BoundResource {
    __forceinline LocalBoundResource(ResourceBinding* table, unsigned index) {
        resource = nullptr;
        binding = nullptr;
        if (table->isFrozen && index < table->count) {
            const BoundResource& bound = table->resources[index];
            if (bound.resource)
                GFxResource_AddRef_077d0(bound.resource);
            resource = bound.resource;
            binding = bound.binding;
        } else {
            GFxResourceBinding_GetResourceData_Locked_153d0(table, this, index);
        }
    }
    __forceinline ~LocalBoundResource() { ReleaseResource(resource); }
};

// What is at a place of the table. The caller gets no reference: the movie keeps the resource alive.
__forceinline BoundResource GetBoundResource(ResourceBinding* binding, unsigned index) {
    BoundResource result = {};
    if (binding->isFrozen && index < binding->count) {
        const BoundResource& bound = binding->resources[index];
        if (bound.resource)
            GFxResource_AddRef_077d0(bound.resource);
        result = bound;
    } else {
        GFxResourceBinding_GetResourceData_Locked_153d0(binding, &result, index);
    }
    ReleaseResource(result.resource);
    return result;
}

}  // namespace gfx
