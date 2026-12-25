// name: GFxMovieDefImpl::GetResource  // src: SCALEFORM_SDK (slot of a matched vtable 0.547, 1 matched callees agree; declared GFxResource * GFxMovieDefImpl::GetResource(char const *)const)
// Finds a resource by the name under which the movie exports it. Returns null if there is none.
#include <windows.h>
#include "gfx_hash.h"
#include "gfx_local.h"

struct GFxResource;

namespace {
constexpr int kLoadFinished = 2;  // src: GUESS (confidence: medium) (before that, another thread fills the table)
struct LoadTaskData {  // GFxMovieDataDef::LoadTaskData
    char unk00[0xD4];                   // 00
    int loadState;                      // D4
    char unkD8[0x60];                   // D8
    CRITICAL_SECTION lock;              // 138
    char unk160[8];                     // 160
    gfx::HashTable* exports;            // 168  from names to resources
};
struct MovieDataDef {  // GFxMovieDataDef
    char unk00[0x40];                   // 00
    LoadTaskData* loadData;             // 40
};
struct BindTaskData {  // GFxMovieDefImpl::BindTaskData
    char unk00[0x18];                   // 00
    MovieDataDef* dataDef;              // 18
    char unk20[0x10];                   // 20
    char resourceBinding[8];            // 30
};
struct MovieDefImpl {  // GFxMovieDefImpl
    char unk00[0x38];                   // 00
    BindTaskData* bindData;             // 38
};
struct ExportEntry {
    long long next;                     // 00
    size_t hash;                        // 08
    gfx::String name;                   // 10
    char resource[0x10];                // 18  GFxResourceHandle
};
static_assert(offsetof(LoadTaskData, loadState) == 0xD4 && offsetof(LoadTaskData, lock) == 0x138 && offsetof(LoadTaskData, exports) == 0x168, "layout");
static_assert(offsetof(BindTaskData, resourceBinding) == 0x30 && sizeof(ExportEntry) == 0x28, "layout");
}  // namespace

extern "C" long long BSTHashMap_BSFixedString_FindIndex(gfx::HashTable* const* table, const gfx::String* const* key);  // 140d7ae60: the index of the key, or -1
extern "C" GFxResource* GFxResourceHandle_GetResourceAndBinding(const void* resourceHandle, const void* binding);  // 140d80e50: GetResource

extern "C" GFxResource* sub_140d80d40(const MovieDefImpl* self, const char* exportName) {
    if (!exportName)
        return nullptr;
    const gfx::LocalString name(exportName);
    const gfx::String* key = &name;

    LoadTaskData* loadData = self->bindData->dataDef->loadData;
    CRITICAL_SECTION* lock = loadData->loadState < kLoadFinished ? &loadData->lock : nullptr;
    if (lock)
        EnterCriticalSection(lock);

    GFxResource* resource = nullptr;
    gfx::HashTable* const* exports = &self->bindData->dataDef->loadData->exports;
    const long long index = BSTHashMap_BSFixedString_FindIndex(exports, &key);
    if (index >= 0 && *exports && index <= (long long)(*exports)->sizeMask)
        resource = GFxResourceHandle_GetResourceAndBinding((*exports)->Entries<ExportEntry>()[index].resource, self->bindData->resourceBinding);

    if (lock)
        LeaveCriticalSection(lock);
    return resource;
}
