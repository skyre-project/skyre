// name: GFxMovieDataDef::VisitResources_140e1f390  // src: GUESS (confidence: medium) (calls a visitor with the id and the resource of every entry of a table of resource handles)
// Shows all resources of a movie to a visitor, each with its id. The table only knows some of them by their place in a binding.
#include "gfx_hash.h"
#include "gfx_resource.h"

namespace {
struct Entry {  // of GHash<GFxResourceId, GFxResourceHandle>
    long long next;                     // 00
    size_t place;                       // 08
    unsigned id;                        // 10
    gfx::ResourceHandle handle;         // 18
};
static_assert(sizeof(Entry) == 0x28, "layout of an entry");
struct ResourceTable {  // src: GUESS (confidence: low)
    char unk00[0x40];                   // 00
    void* resources;                    // 40
};
struct Visitor {  // GFxMovieDef::ResourceVisitor
    virtual void Destroy(unsigned flags);
    virtual void Visit(const unsigned* id, gfx::Resource* resource);  // 08
};
}  // namespace

extern "C" void sub_140e1f390(ResourceTable* self, Visitor* visitor, gfx::ResourceBinding* binding) {
    for (gfx::HashIterator<Entry> it(&self->resources); !it.IsEnd(); it.Next()) {
        const gfx::ResourceHandle& handle = it->handle;
        gfx::Resource* resource = handle.type == gfx::ResourceHandle::kPointer ? handle.resource
                                                                               : gfx::GetBoundResource(binding, handle.index).resource;
        const unsigned id = it->id;
        visitor->Visit(&id, resource);
    }
}
