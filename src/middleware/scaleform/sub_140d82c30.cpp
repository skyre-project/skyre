// name: GFxMovieDefImpl::VisitImportedMovies  // src: GUESS (confidence: high) (calls slot 1 of a visitor for every file that the movie imports)
// Tells a visitor about every movie that this one imports, once for each file name. Movies that are not bound yet are left out, and the
// search ends at the first one whose place doesn't exist yet.
#include <windows.h>
#include "gfx_array.h"
#include "gfx_string_hash.h"

namespace {
struct ImportNode {  // GFxImportData
    char unk00[0x18];                   // 00
    gfx::String fileName;               // 18
    char unk20[4];                      // 20
    unsigned movieIndex;                // 24
    ImportNode* next;                   // 28
};
struct LoadTaskData {  // GFxMovieDataDef::LoadTaskData
    char unk00[0x100];                  // 000
    ImportNode* imports;                // 100
};
struct DataDef {  // GFxMovieDataDef
    char unk00[0x40];                   // 00
    LoadTaskData* loadData;             // 40
};
struct BindTaskData {  // GFxMovieDefImpl::BindTaskData
    char unk00[0x18];                   // 00
    DataDef* dataDef;                   // 18
    char unk20[0x60];                   // 20
    gfx::ArrayData importedMovies;      // 80  GFxMovieDefImpl*, with the lock
    CRITICAL_SECTION lock;              // 98
};
static_assert(offsetof(BindTaskData, importedMovies) == 0x80 && offsetof(BindTaskData, lock) == 0x98, "GFxMovieDefImpl layout");

struct MovieDefinition {  // GFxMovieDefImpl
    char unk00[0x38];                   // 00
    BindTaskData* bindData;             // 38
};
struct ImportVisitor {  // GFxMovieDef::ImportVisitor
    virtual void Destroy(unsigned flags);
    virtual void Visit(MovieDefinition* movie, MovieDefinition* importedMovie, const char* fileName);
};

typedef gfx::StringEntry<bool> Entry;

struct PlaceInTable {  // GHashSetBase::iterator
    gfx::HashTable** table;             // 00
    long long index;                    // 08
    bool IsValid() const { return table && *table && index <= (long long)(*table)->sizeMask; }
};

struct VisitedNames {  // which file names there were already
    gfx::HashTable* table;
    VisitedNames() : table(nullptr) {}
    ~VisitedNames();
};
}  // namespace

extern "C" int GString_CompareNoCase(const char* first, const char* second);  // 140cfe2f0: compares without regard to upper and lower case
extern "C" PlaceInTable* BSTCaseInsensitiveStringMap_FindIndex(gfx::HashTable** table, PlaceInTable* result, const gfx::String* key);  // 140d7f4b0: Find
extern "C" void GHashSetBase_GHashNode_GString_bool_add(gfx::HashTable** table, void* heapOwner, const gfx::StringAndValue<bool>* item, size_t hash);  // 140d7a800: Add
extern "C" void GHashSetBase_dtor_7bd60(gfx::HashTable** table);  // 140d7bd60: Clear

__forceinline VisitedNames::~VisitedNames() { GHashSetBase_dtor_7bd60(&table); }

static __forceinline PlaceInTable FindName(gfx::HashTable** table, const gfx::String* name) {
    if (!*table)
        return {nullptr, 0};
    const long long index = gfx::FindCached<Entry>(*table, gfx::HashOfString(name), [=](const Entry& entry) {
        return GString_CompareNoCase(entry.key.Data()->text, name->Data()->text) == 0;
    });
    return index < 0 ? PlaceInTable{nullptr, 0} : PlaceInTable{table, index};
}

static __forceinline void AddName(gfx::HashTable** table, const gfx::String* name) {
    const bool isVisited = true;
    PlaceInTable place;
    BSTCaseInsensitiveStringMap_FindIndex(table, &place, name);
    if (place.IsValid()) {
        (*place.table)->Entries<Entry>()[place.index].value = isVisited;
    } else {
        const gfx::StringAndValue<bool> item = {name, &isVisited};
        GHashSetBase_GHashNode_GString_bool_add(table, table, &item, gfx::HashOfString(name));
    }
}

extern "C" void sub_140d82c30(MovieDefinition* self, ImportVisitor* visitor) {
    const ImportNode* import = self->bindData->dataDef->loadData->imports;
    if (!import)
        return;
    VisitedNames visited;
    for (; import; import = import->next) {
        CRITICAL_SECTION* lock = &self->bindData->lock;
        EnterCriticalSection(lock);
        const gfx::ArrayData& movies = self->bindData->importedMovies;
        if (import->movieIndex >= movies.size) {
            LeaveCriticalSection(lock);
            return;
        }
        MovieDefinition* movie = ((MovieDefinition**)movies.items)[import->movieIndex];
        LeaveCriticalSection(lock);

        if (FindName(&visited.table, &import->fileName).IsValid())
            continue;
        if (movie)
            visitor->Visit(self, movie, import->fileName.Data()->text);
        AddName(&visited.table, &import->fileName);
    }
}
