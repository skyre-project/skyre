// name: GFxMovieDefImpl::GetNameOfExportedResource  // src: GUESS (confidence: medium) (looks an id up in the table behind the one of the exports, with the same lock; the result is a pointer to 8 bytes)
// Finds the name under which the movie exports the resource with this id. Returns null if it has none.
#include "gfx_movie_def.h"

extern "C" const gfx::String* sub_140d80a90(const gfx::MovieDefImpl* self, const unsigned* id) {
    struct Node {
        unsigned id;                    // 00  GFxResourceId
        gfx::String name;               // 08
    };
    using Entry = gfx::CachedEntry<Node>;
    static_assert(sizeof(Entry) == 0x20 && offsetof(Node, name) == 0x08, "layout");

    const gfx::ResourceLock lock(self->LoadData());
    gfx::HashTable* names = self->LoadData()->inverseExports;
    const long long index = gfx::FindCached<Entry>(names, gfx::FixedSizeHash(id, sizeof(*id)), [=](const Entry& entry) { return entry.key.id == *id; });
    return index >= 0 ? &names->Entries<Entry>()[index].key.name : nullptr;
}
