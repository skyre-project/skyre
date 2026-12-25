// name: GFxMovieDefImpl::BindTaskData::ResolveImportThroughFontLib  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 3 matched callees agree; declared bool GFxMovieDefImpl::BindTaskData::ResolveImportThroughFontLib(GFxImportData *))
// Gives the movie empty fonts with the right names for those that it imports from another movie: the library of fonts has to find them.
#include "gfx_resource.h"
#include "global_names.h"  // global names

namespace {
struct Import {  // GFxImportData::Symbol
    gfx::String name;                   // 00
    unsigned id;                        // 08  under which the movie uses it
};
struct ImportData {  // GFxImportData
    Import* items;                      // 00
    size_t count;                       // 08
};
struct BindTaskData {  // GFxMovieDefImpl::BindTaskData
    char unk00[0x18];                   // 00
    gfx::MovieDataDef* dataDef;         // 18
    char unk20[0x10];                   // 20
    gfx::ResourceBinding binding;       // 30
    char importSourceMovies[0x18];      // 80  GArray<GPtr<GFxMovieDefImpl>>
    CRITICAL_SECTION importLock;        // 98
};
static_assert(offsetof(BindTaskData, importSourceMovies) == 0x80 && offsetof(BindTaskData, importLock) == 0x98, "GFxMovieDefImpl::BindTaskData layout");
}  // namespace

extern "C" gfx::Font* GFxFontData_ctor(void* self, const char* name, unsigned flags);  // 140e17ca0: GFxFontData's constructor
extern "C" gfx::Resource* GFxFontResource_ctor_17fb0(void* self, gfx::Font* font, gfx::ResourceBinding* binding);  // 140e17fb0: GFxFontResource's constructor
extern "C" void GFxResourceBinding_SetBindData(gfx::ResourceBinding* self, unsigned index, const gfx::BoundResource* resource);  // 140e154d0: SetBindData
extern "C" void GArray_GPtr_GFxMovieDefImpl_PushBack(void* array, void* const* item);  // 140d81970: PushBack

static __forceinline gfx::Font* CreateUnresolvedFont(const char* name) {
    constexpr size_t kSize = 0x70;
    void* block = gfx::AllocateIn(GMemory_pGlobalHeap, kSize);
    gfx::Font* font = block ? GFxFontData_ctor(block, name, 0) : nullptr;
    font->flags |= gfx::kNotResolved;
    return font;
}

static __forceinline gfx::Resource* CreateFontResource(gfx::Font* font, gfx::ResourceBinding* binding) {
    constexpr size_t kSize = 0x58;
    void* block = gfx::AllocateIn(GMemory_pGlobalHeap, kSize);
    return block ? GFxFontResource_ctor_17fb0(block, font, binding) : nullptr;
}

static __forceinline void BindUnresolvedFont(BindTaskData* self, const Import& import) {
    gfx::Font* font = CreateUnresolvedFont(import.name.Data()->text);
    const gfx::BoundResource resource = {CreateFontResource(font, &self->binding), &self->binding};
    {
        const unsigned id = import.id;
        gfx::LocalResourceHandle handle;
        if (GFxMovieDataDef_LoadTaskData_GetResourceHandle(self->dataDef->loadData, &handle, &id))
            GFxResourceBinding_SetBindData(&self->binding, handle.index, &resource);
    }
    RefCountImpl_Release(font);
    gfx::ReleaseResource(resource.resource);
}

extern "C" bool sub_140d82580(BindTaskData* self, const ImportData* imports) {
    for (unsigned i = 0; i < imports->count; ++i)
        BindUnresolvedFont(self, imports->items[i]);

    EnterCriticalSection(&self->importLock);
    void* const noMovie = nullptr;
    GArray_GPtr_GFxMovieDefImpl_PushBack(self->importSourceMovies, &noMovie);
    LeaveCriticalSection(&self->importLock);
    return true;
}
