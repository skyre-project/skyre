// name: GFxMovieDefImpl::GetCharacterCreateInfo  // src: SCALEFORM_SDK (called from a matched function 0.797, 4 matched callees agree; declared GFxCharacterCreateInfo GFxMovieDefImpl::GetCharacterCreateInfo(GFxResourceId))
// Finds the definition of a character by its id, and the movie that it comes from. Both are null if there is no character with that id.
#include "gfx_resource.h"

struct CharacterCreateInfo {  // GFxCharacterCreateInfo
    gfx::Resource* definition;          // 00
    gfx::MovieDefImpl* movie;           // 08
};

extern "C" CharacterCreateInfo* sub_140d7f720(gfx::MovieDefImpl* self, CharacterCreateInfo* result, const unsigned* characterId) {
    *result = {};
    gfx::LocalResourceHandle handle;
    const unsigned id = *characterId;
    if (!GFxMovieDataDef_LoadTaskData_GetResourceHandle(self->LoadData(), &handle, &id))
        return result;

    auto* binding = (gfx::ResourceBinding*)self->bindData->resourceBinding;
    const gfx::BoundResource found = handle.type == gfx::ResourceHandle::kPointer ? gfx::BoundResource{handle.resource, binding}
                                                                                  : gfx::GetBoundResource(binding, handle.index);
    if (found.resource && (found.resource->GetResourceTypeCode() & gfx::kIsCharacterDef)) {
        result->movie = found.binding->owner;
        result->definition = found.resource;
    }
    return result;
}
