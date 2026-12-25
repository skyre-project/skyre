// name: GFxMovieDefImpl::GetFontResource  // src: SCALEFORM_SDK (slot of a matched vtable 0.559, 7 matched callees agree; declared GFxFontResource * GFxMovieDefImpl::GetFontResource(char const *,unsigned int,GFxMovieDefImpl::SearchInfo *))
// Finds a font by its name and style: first among the fonts of the movie itself, then in the movies that it imports from, and at last among
// what the movie exports. Writes down where the font was found and which imported files were asked.
#include "gfx_resource.h"
#include "gfx_string_hash.h"

extern "C" int GString_CompareNoCase(const char* first, const char* second);  // 140cfe2f0: GString::CompareNoCase
extern "C" void GString_assign_fd1f0(gfx::String* self, const gfx::String* other);  // 140cfd1f0: GString::operator=
extern "C" void BSTScatterTable_Insert_7abd0(gfx::HashTable** table, gfx::HashTable** allocator, const gfx::String* key, size_t hash);  // 140d7abd0: adds an entry

namespace {
struct FontResource : gfx::Resource {  // GFxFontResource
    char unk08[0x10];                   // 08
    gfx::Font* font;                    // 18
};
static_assert(offsetof(FontResource, font) == 0x18, "GFxFontResource layout");

struct FontNode {  // GFxFontDataUseNode: a font of the movie
    void* unk00;                        // 00
    gfx::Font* font;                    // 08
    unsigned bindIndex;                 // 10  its place among the bound resources
    FontNode* next;                     // 18
};
struct ImportedSymbol {  // GFxImportData::Symbol
    gfx::String name;                   // 00
    unsigned id;                        // 08
};
static_assert(sizeof(ImportedSymbol) == 0x10, "GFxImportData::Symbol layout");
struct ImportData {  // GFxImportData: what the movie takes from one other file
    ImportedSymbol* symbols;            // 00
    size_t numSymbols;                  // 08
    size_t capacity;                    // 10
    gfx::String sourceUrl;              // 18
    unsigned frame;                     // 20
    ImportData* next;                   // 28
};
static_assert(offsetof(ImportData, next) == 0x28, "GFxImportData layout");
constexpr size_t kFirstImport = 0x100;  // in gfx::LoadTaskData
constexpr size_t kFirstFont = 0x110;

struct SearchInfo {  // GFxMovieDefImpl::SearchInfo
    enum Status : int {
        kNotFound = 0,
        kInResources = 1,
        kInResourcesNoGlyphs = 2,
        kInResourcesNeedFaux = 3,  // bold or italic has to be imitated
        kInImports = 4,
        kInImportsFontLib = 5,
        kInExports = 6,
    };
    int status;                         // 00  Status
    gfx::HashTable* importSearchUrls;   // 08  all the files that were asked
    gfx::String importFoundUrl;         // 10
};
static_assert(offsetof(SearchInfo, importFoundUrl) == 0x10, "GFxMovieDefImpl::SearchInfo layout");
typedef gfx::CachedEntry<gfx::String> UrlEntry;
}  // namespace

static __forceinline bool HasStyle(const gfx::Font* font, unsigned style) {
    const unsigned createMask = (style & gfx::kCreateMask) ? gfx::kCreateMask : 0;
    const unsigned mask = gfx::kStyleMask | createMask | (style & gfx::kDeviceFont);
    return (font->flags & mask) == (style & (gfx::kStyleMask | gfx::kCreateMask | gfx::kDeviceFont));
}
static __forceinline bool IsFont(gfx::Resource* resource) {
    constexpr unsigned kTypeMask = 0xFF00;
    constexpr unsigned kFontType = 0x200;  // GFxResource::RT_Font
    return (resource->GetResourceTypeCode() & kTypeMask) == kFontType;
}
static __forceinline bool IsNamed(const char* name, const char* wanted) { return GString_CompareNoCase(name, wanted) == 0; }

static __forceinline int StatusOf(gfx::Font* font, unsigned style) {
    if (font->flags & gfx::kNotResolved)
        return SearchInfo::kInResourcesNoGlyphs;
    if ((style & gfx::kStyleMask) == 0 || font->HasVectorOrRasterGlyphs())
        return SearchInfo::kInResources;
    return SearchInfo::kInResourcesNeedFaux;
}

static __forceinline gfx::ResourceBinding* BindingOf(const gfx::MovieDefImpl* self) {
    return (gfx::ResourceBinding*)self->bindData->resourceBinding;
}

static __forceinline FontResource* FindOwnFont(const gfx::MovieDefImpl* self, gfx::MovieDataDef* dataDef, const char* name, unsigned style,
                                               SearchInfo* info) {
    for (const FontNode* node = *(FontNode**)((char*)dataDef->loadData + kFirstFont); node; node = node->next) {
        if (!HasStyle(node->font, style) || !IsNamed(node->font->GetName(), name))
            continue;
        const gfx::LocalBoundResource bound(BindingOf(self), node->bindIndex);
        auto* resource = (FontResource*)bound.resource;
        if (!resource)
            continue;
        if (info)
            info->status = StatusOf(resource->font, style);
        return resource;
    }
    return nullptr;
}

static __forceinline void NoteSearch(SearchInfo* info, const gfx::String* url) {
    const size_t hash = gfx::HashOfString(url);
    const long long index = gfx::FindCached<UrlEntry>(info->importSearchUrls, hash, [=](const UrlEntry& entry) {
        return strcmp(entry.key.Data()->text, url->Data()->text) == 0;
    });
    if (index >= 0)
        GString_assign_fd1f0(&info->importSearchUrls->Entries<UrlEntry>()[index].key, url);
    else
        BSTScatterTable_Insert_7abd0(&info->importSearchUrls, &info->importSearchUrls, url, hash);
}

static __forceinline bool IsFontLibrary(const gfx::String* url) {
    constexpr char kFontLibrary[] = "gfxfontlib.swf";
    constexpr size_t kLength = sizeof(kFontLibrary) - 1;
    const gfx::StringData* data = url->Data();
    const size_t size = data->Size();
    return size >= kLength && IsNamed(data->text + size - kLength, "gfxfontlib.swf");
}

static __forceinline FontResource* FindImportedFont(const gfx::MovieDefImpl* self, gfx::MovieDataDef* dataDef, const char* name, unsigned style,
                                                    SearchInfo* info) {
    for (const ImportData* import = *(ImportData**)((char*)dataDef->loadData + kFirstImport); import; import = import->next) {
        for (unsigned i = 0; i < import->numSymbols; ++i) {
            if (info)
                NoteSearch(info, &import->sourceUrl);
            gfx::LocalResourceHandle handle;
            const unsigned id = import->symbols[i].id;
            if (!GFxMovieDataDef_LoadTaskData_GetResourceHandle(dataDef->loadData, &handle, &id))
                continue;
            auto* resource = (FontResource*)(handle.type == gfx::ResourceHandle::kPointer
                                                 ? handle.resource
                                                 : gfx::GetBoundResource(BindingOf(self), handle.index).resource);
            if (!resource || !IsFont(resource) || !HasStyle(resource->font, style))
                continue;
            if (!IsNamed(import->symbols[i].name.Data()->text, name) && !IsNamed(resource->font->GetName(), name))
                continue;
            if (info) {
                info->status = IsFontLibrary(&import->sourceUrl) ? SearchInfo::kInImportsFontLib : SearchInfo::kInImports;
                GString_assign_fd1f0(&info->importFoundUrl, &import->sourceUrl);
            }
            return resource;
        }
    }
    return nullptr;
}

extern "C" FontResource* sub_140d7fe10(gfx::MovieDefImpl* self, const char* name, unsigned style, SearchInfo* info) {
    gfx::MovieDataDef* dataDef = self->bindData->dataDef;
    if (FontResource* font = FindOwnFont(self, dataDef, name, style, info))
        return font;
    if (FontResource* font = FindImportedFont(self, dataDef, name, style, info))
        return font;

    using GetResource = FontResource* (*)(gfx::MovieDefImpl*, const char* name);
    FontResource* exported = (*(GetResource**)self)[0x1B](self, name);
    if (exported && IsFont(exported) && HasStyle(exported->font, style)) {
        if (info)
            info->status = SearchInfo::kInExports;
        return exported;
    }
    if (info)
        info->status = SearchInfo::kNotFound;
    return nullptr;
}
