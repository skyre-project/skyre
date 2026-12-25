// name: GFxFontLib::LoadFontNames  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.692, 4 matched callees agree; declared void GFxFontLib::LoadFontNames(GStringHash<GString,GAllocatorGH<GString,2> > &))
// Collects the names of all fonts of the movies that the font library knows; a name that is there twice is only once in the set.
#include "gfx_array.h"
#include "gfx_hash.h"
#include "gfx_local.h"

namespace {
struct FontNode {  // src: GUESS (confidence: medium)
    char unk00[8];                      // 00
    gfx::Font* font;                    // 08
    char unk10[8];                      // 10
    FontNode* next;                     // 18
};
struct LoadTaskData {  // GFxMovieDataDef::LoadTaskData
    char unk00[0x110];                  // 000
    FontNode* fonts;                    // 110
};
struct MovieDefinition {  // GFxMovieDefImpl
    char unk00[0x40];                   // 00
    LoadTaskData* loadData;             // 40
};
struct FontLib {  // GFxFontLib
    char unk00[0x18];                   // 00
    gfx::ArrayData* movies;             // 18  MovieDefinition*
};

struct NameEntry {  // of a GStringHash<GString>
    long long next;                     // 00
    size_t place;                       // 08
    gfx::String name;                   // 10
    gfx::String value;                  // 18  the name again
};
static_assert(sizeof(NameEntry) == 0x20, "layout");

struct NameAndValue {
    const gfx::String* name;            // 00
    const gfx::String* value;           // 08
};
}  // namespace

extern "C" void GFxMovieDataDef_LoadTaskData_WaitForLoadFinish(LoadTaskData* data);  // 140d83600: WaitForLoadFinish
extern "C" size_t GString_BernsteinHashFunctionCIS(const void* text, size_t size, size_t seed);  // 140cfe240: a hash that takes upper and lower case as the same
extern "C" void GString_assign_fd1f0(gfx::String* self, const gfx::String* other);  // 140cfd1f0: GString::operator=
extern "C" void GHashSetBase_GHashNode_GString_GString_add(gfx::HashTable** table, void* heapOwner, const NameAndValue* item, size_t hash);  // 140d8c290: Add

static __forceinline bool IsSameText(const char* first, const char* second) {
    while (*first && *first == *second) {
        ++first;
        ++second;
    }
    return *first == *second;
}

static __forceinline void AddName(gfx::HashTable** names, const gfx::String* name) {
    constexpr size_t kHashSeed = 5381;
    const size_t hash = GString_BernsteinHashFunctionCIS(name->Data()->text, name->Data()->Size(), kHashSeed);
    const long long index = gfx::FindCached<NameEntry>(
        *names, hash, [=](const NameEntry& entry) { return IsSameText(entry.name.Data()->text, name->Data()->text); });
    if (index >= 0) {
        NameEntry& entry = (*names)->Entries<NameEntry>()[index];
        GString_assign_fd1f0(&entry.name, name);
        GString_assign_fd1f0(&entry.value, name);
    } else {
        const NameAndValue item = {name, name};
        GHashSetBase_GHashNode_GString_GString_add(names, names, &item, hash);
    }
}

extern "C" void sub_140e2f070(FontLib* self, gfx::HashTable** names) {
    if (!self->movies)
        return;
    for (unsigned i = 0; i < self->movies->size; ++i) {
        MovieDefinition* movie = ((MovieDefinition**)self->movies->items)[i];
        GFxMovieDataDef_LoadTaskData_WaitForLoadFinish(movie->loadData);
        for (FontNode* node = movie->loadData->fonts; node; node = node->next) {
            const gfx::LocalString name(node->font->GetName());
            AddName(names, &name);
        }
    }
}
