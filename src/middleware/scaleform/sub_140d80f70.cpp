// name: GFxMovieDataDef::LoadTaskData::GetResourceHandle  // src: GUESS (confidence: high) (looks an id up in a table with the lock of the resources; the library declares this function with the same arguments)
// Finds what belongs to an id in the file: the resource itself, or its place among the resources that are bound later.
#include "gfx_movie_def.h"
#include "gfx_object.h"

extern "C" void GFxResource_AddRef_077d0(void* resource);  // 140d077d0: GFxResource::AddRef

namespace {
struct ResourceHandle {  // GFxResourceHandle
    enum Type : int { kPointer,
                      kIndex };
    int type;                           // 00
    unsigned unk04;                     // 04
    void* resource;                     // 08  for kIndex, a number

    __forceinline void Set(const ResourceHandle& other) {
        if (other.type == kPointer && other.resource)
            GFxResource_AddRef_077d0(other.resource);
        if (type == kPointer)
            gfx::ReleaseResource(resource);
        type = other.type;
        resource = other.resource;
    }
};
struct Entry {
    long long next;                     // 00
    unsigned id;                        // 08  GFxResourceId
    unsigned unk0C;                     // 0C
    ResourceHandle handle;              // 10
};
static_assert(sizeof(Entry) == 0x20, "layout");
}  // namespace

static __forceinline size_t HashOf(size_t id) { return id ^ id >> 8; }

extern "C" bool sub_140d80f70(gfx::LoadTaskData* self, ResourceHandle* handle, const unsigned* id) {
    const gfx::ResourceLock lock(self);
    const long long index = gfx::FindInHashTable<Entry>(
        self->resources, HashOf(*id), [](const Entry& entry) { return HashOf(entry.id); }, [=](const Entry& entry) { return entry.id == *id; });
    if (index < 0)
        return false;
    handle->Set(self->resources->Entries<Entry>()[index].handle);
    return true;
}
