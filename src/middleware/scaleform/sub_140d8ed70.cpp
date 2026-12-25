// name: GFxMovieDataDef::LoadTaskData::AddFontMapping_140d8ed70  // src: GUESS (confidence: low) (stores a shared object under a name in the table at +1B8)
// Stores an object under a name in a table, which is made when it is needed for the first time.
#include "gfx_object.h"
#include "gfx_string_hash.h"
#include "gfx_local.h"

namespace {
struct SharedObject {  // GRefCountNTSImpl
    const void* vtbl;                   // 00
    int refCount;                       // 08
};
struct Owner {
    char unk00[0x1B8];                  // 000
    gfx::HashTable** objects;           // 1B8
};
static_assert(offsetof(Owner, objects) == 0x1B8, "layout");

struct LocalReference {  // GPtr
    SharedObject* object;
    explicit LocalReference(SharedObject* other) : object(other) {
        if (object)
            ++object->refCount;
    }
    ~LocalReference() { gfx::ReleaseLocal(object); }
};
}  // namespace

extern "C" void GString_assign_fd1f0(gfx::String* self, const gfx::String* other);  // 140cfd1f0: GString::operator=
extern "C" void Hash_Add(gfx::HashTable** table, void* heapOwner, const gfx::StringAndValue<SharedObject*>* item, size_t hash);  // 140d8c460: Add

static __forceinline void SetObject(gfx::HashTable** table, const gfx::String* name, SharedObject* const* object) {
    const size_t hash = gfx::HashOfString(name);
    if (auto* entry = gfx::FindString<SharedObject*>(*table, name, hash)) {
        GString_assign_fd1f0(&entry->key, name);
        if (*object)
            ++(*object)->refCount;
        gfx::ReleaseLocal(entry->value);
        entry->value = *object;
    } else {
        const gfx::StringAndValue<SharedObject*> item = {name, object};
        Hash_Add(table, table, &item, hash);
    }
}

extern "C" void sub_140d8ed70(Owner* self, const char* name, SharedObject* object) {
    constexpr int kStatId = 2;
    if (!self->objects) {
        auto** table = (gfx::HashTable**)gfx::Allocate(self, sizeof(gfx::HashTable*), kStatId);
        if (table)
            *table = nullptr;
        self->objects = table;
    }
    const LocalReference reference(object);
    const gfx::LocalString key(name);
    SetObject(self->objects, &key, &reference.object);
}
