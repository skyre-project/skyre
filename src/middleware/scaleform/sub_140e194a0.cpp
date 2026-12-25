// name: GFxTextureGlyphData::AddTexture  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.755, 1 matched callees agree; declared void GFxTextureGlyphData::AddTexture(GFxResourceId,GFxImageResource *))
// Adds a texture with glyphs; the glyph data keeps a reference to it.
#include "types/GFxTextureGlyphData.h"
#include "gfx_object.h"

struct GFxImageResource;

namespace {
struct ResourceHandle {  // GFxResourceHandle
    int type;                           // 00
    GFxImageResource* resource;         // 08
};
static_assert(sizeof(ResourceHandle) == 0x10, "GFxResourceHandle layout");
constexpr int kHandleToPointer = 0;  // the other kind is an index and has no reference
}  // namespace

extern "C" void GFxResource_AddRef_077d0(GFxImageResource* resource);  // 140d077d0: GFxResource::AddRef
extern "C" void GHashSetBase_GHashNode_GFxResourceId_GPtr_GFxImageResource_Set(void* textures, const unsigned* id, const ResourceHandle* handle);  // 140e1f0f0

extern "C" void sub_140e194a0(GFxTextureGlyphData* self, const unsigned* id, GFxImageResource* texture) {
    ResourceHandle handle = {kHandleToPointer, texture};
    if (texture)
        GFxResource_AddRef_077d0(texture);
    GHashSetBase_GHashNode_GFxResourceId_GPtr_GFxImageResource_Set(&self->unk40, id, &handle);
    if (handle.type == kHandleToPointer)
        gfx::ReleaseResource(handle.resource);
}
