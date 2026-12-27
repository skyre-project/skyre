// name: GFxFontManager::FindOrCreateHandle  // src: LE_MAP (?FindOrCreateHandle@GFxFontManager@@IAEPAVGFxFontHandle@@PBDIPAPAVGFxFontResource@@PAUFontSearchPathInfo@1@@Z, matched by unique string "Searching GFxFontLib without [Device] flag: "")
// Finds the font for a name and flags: among the fonts in use, in the movie, by the font map, in the font library, and from the
// font provider. If all that fails for a device font, the first steps are done again without the flag for device fonts. With `log`
// the steps are written down, and the cache is neither read nor filled.
#include "gfx_text.h"
#include "placeholder_slots.h"
#include "types/GStringBuffer.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
using gfx::FontHandle;
using gfx::FontResource;

namespace {

constexpr int kFontMemory = 0x146;  // for the memory statistics
constexpr int kSearchFailed = 2;  // SearchInfo::status
constexpr unsigned kMatchMask = gfx::kStyleMask | gfx::kDeviceFont | gfx::kCreateMask;
constexpr size_t kAllOfIt = ~(size_t)0;  // for AppendString

// Flags of a font mapping
constexpr unsigned kOriginalFlags = 0x10;  // keep those that were asked for
constexpr unsigned kFakeStyles = gfx::kStyleMask << 2;
constexpr unsigned kNoAutoFit = 0x20;

struct Key {
    const char* name;
    unsigned flags;
};

// The fonts in use: a hash table in one block.
struct FontTable {
    static constexpr long long kEndOfChain = -1;
    static constexpr long long kUnused = -2;
    struct Entry {
        long long next;
        size_t hash;
        FontHandle* font;
    };
    size_t count;                       // 00
    size_t mask;                        // 08
    Entry entries[1];                   // 10
};

// GFxFontLib::FontResult
struct FontResult {
    gfx::MovieDef* movie = nullptr;
    FontResource* resource = nullptr;
    __forceinline ~FontResult();
};

struct FontLib {
    virtual void Destroy(int flags);
    virtual bool FindFont(FontResult* result, const char* name, unsigned flags, gfx::MovieDef* movie, void* states, void* weakLib);
};

struct FontMap;
struct FontProvider;

// GFxFontManagerStates
struct States {
    char unk0[0x10];
    void* stateBag;                     // 10  the second base class
    FontLib* library;                   // 18
    FontMap* map;                       // 20
    FontProvider* provider;             // 28
};

// GFxFontMap::MapEntry
struct Mapping {
    gfx::String name;                   // 00
    float scale;                        // 08
    float offsetX;                      // 0C
    float offsetY;                      // 10
    unsigned flags;                     // 14
};

struct Manager {
    char unk0[0x10];
    FontTable* fonts;                   // 10
    gfx::MovieDef* movie;               // 18
    void* weakLib;                      // 20
    States* states;                     // 28
    void* unk30;
    Mapping mapping;                    // 38
    FontHandle* emptyFont;              // 50
};
static_assert(sizeof(Manager) == 0x58, "GFxFontManager layout");

// GFxFontManager::FontSearchPathInfo
struct Log {
    int indent;                         // 00
    GStringBuffer text;                 // 08
};

// What the movie's own search reports.
struct SearchInfo {
    int status;  // retail leaves it unset if there is no movie
    void* resource;
    gfx::String url;
    __forceinline SearchInfo();
    __forceinline ~SearchInfo();
};

struct Placement {
    float scale;
    float offsetX;
    float offsetY;
};

// What is looked for; the second attempt has less to look at.
struct Request {
    const char* name;
    unsigned flags;
    FontLib* library;
    FontMap* map;
    FontProvider* provider;
    bool isSecondAttempt;
};

enum Outcome { kNotFound,
               kFound,
               kFinished };

}  // namespace

extern "C" const char DAT_141a3c440[];  // "   "
extern "C" const char DAT_141b58020[];  // ""

extern "C" gfx::String* GString_ctor_fc860(gfx::String* string, const char* text);  // 140cfc860: GString::GString
extern "C" void GString_ctor_fc9d0(gfx::String* string);  // 140cfc9d0: GString::GString
extern "C" GStringBuffer* GStringBuffer_ctor_fcaa0(GStringBuffer* buffer, GMemoryHeap* heap);  // 140cfcaa0: GStringBuffer::GStringBuffer
extern "C" void GStringLH_ctor_fd1b0(gfx::String* string);  // 140cfd1b0: GStringLH::GStringLH
extern "C" void sub_140cfd1d0(GStringBuffer* buffer);  // GStringBuffer::~GStringBuffer
extern "C" void BSFixedString_Set(gfx::String* string, const char* text);  // 140cfd440: GString::operator=
extern "C" void Scaleform_StringBuffer_AppendString(GStringBuffer* buffer, const char* text, size_t length);  // 140cfdf30: GStringBuffer::AppendString
extern "C" size_t GString_BernsteinHashFunctionCIS(const char* text, size_t length, unsigned seed);  // 140cfe240: a hash that ignores case
extern "C" int GString_CompareNoCase(const char* left, const char* right);  // 140cfe2f0: _stricmp
extern "C" void GFxResource_AddRef_077d0(FontResource* resource);  // 140d077d0: adds a reference
extern "C" void GFxResource_Release_07fb0(FontResource* resource);  // 140d07fb0: releases it
extern "C" FontHandle* GFxFontHandle_ctor(void* memory, Manager* manager, FontResource* resource, const char* name, unsigned flags, gfx::MovieDef* movie);  // 140d5a280: GFxFontHandle::GFxFontHandle
extern "C" void GHashSetBase_GFxFontHandle_Add(FontTable** fonts, void* owner, FontHandle** font);  // 140df9920: adds it to the table
extern "C" FontHandle** GHashSetBase_GFxFontHandle_GetAlt(FontTable** fonts, const Key* key);  // 140df9bd0: finds a font in the table
extern "C" void ReleaseRefSlotTable(void** resource);  // 140df9e70: releases it
extern "C" void AddSearchInfo_fa470(Log* log, const char* text, const char* name, const char* text3, unsigned flags, const char* result);  // 140dfa470
extern "C" void AddSearchInfo_fa560(Log* log, const char* text);  // 140dfa560
extern "C" void AddSearchInfo_fa640(Log* log, const char* name, unsigned flags, bool hasLibrary, const SearchInfo* info);  // 140dfa640
extern "C" const char* GFxFontManager_GetStyleName(unsigned flags);  // 140dfc270: the flags as text
extern "C" FontResource* GFxFontResource_CreateFontResource(const char* name, unsigned flags, FontProvider* provider, void* weakLib);  // 140e199b0: GFxFontResource::CreateFontResource
extern "C" void GFxFontLib_FontResult_dtor(FontResult* result);  // 140e2e920: ~FontResult
extern "C" bool GFxFontMap_GetFontMapping(FontMap* self, Mapping* mapping, const char* name);  // 140e745b0: GFxFontMap::GetFontMapping

namespace {

__forceinline FontResult::~FontResult() { GFxFontLib_FontResult_dtor(this); }

__forceinline SearchInfo::SearchInfo() {
    resource = nullptr;
    GString_ctor_fc9d0(&url);
}

__forceinline SearchInfo::~SearchInfo() {
    url.Release();
    ReleaseRefSlotTable(&resource);
}

}  // namespace

static __forceinline const char* NameOf(const FontHandle* font) {
    const gfx::StringData* name = font->name.Data();
    return name->Size() ? name->text : font->resource->font->GetName();
}

static __forceinline FontHandle* AddReference(FontHandle* font) {
    ++font->refCount;
    return font;
}

static __forceinline const char* FoundText(const void* font) { return font ? " found." : " not found."; }

// The same as sub_140df9bd0, which retail has inlined here.
static __forceinline FontHandle* FindInUse(const FontTable* table, const char* name, unsigned flags) {
    constexpr unsigned kHashSeed = 5381;
    size_t length = 0;
    while (name[length])
        ++length;
    const size_t home = table->mask & (GString_BernsteinHashFunctionCIS(name, length, kHashSeed) ^ (flags & gfx::kStyleMask));
    const FontTable::Entry* entry = &table->entries[home];
    if (entry->next == FontTable::kUnused || entry->hash != home)
        return nullptr;
    const unsigned mask = gfx::kStyleMask | (flags & gfx::kDeviceFont) | ((flags & gfx::kCreateMask) ? gfx::kCreateMask : 0);
    for (;; entry = &table->entries[entry->next]) {
        if (entry->hash == home) {
            FontHandle* font = entry->font;
            unsigned fontFlags = font->overriddenFlags | font->resource->font->flags;
            if ((fontFlags & mask) == (flags & kMatchMask) && GString_CompareNoCase(NameOf(font), name) == 0)
                return font;
        }
        if (entry->next == FontTable::kEndOfChain)
            return nullptr;
    }
}

static __forceinline FontHandle* MakeHandle(Manager* self, const Log* log, FontResource* resource, const char* name, unsigned flags, gfx::MovieDef* movie, const Placement& placement) {
    void* memory = gfx::Allocate(self, sizeof(FontHandle), kFontMemory);
    FontHandle* font = memory ? GFxFontHandle_ctor(memory, log ? nullptr : self, resource, name, flags, movie) : nullptr;
    font->scale = placement.scale;
    font->offsetX = placement.offsetX;
    font->offsetY = placement.offsetY;
    return font;
}

// The handle of a font that the movie has. The name is only kept if it is not the font's own.
static __forceinline FontHandle* MakeHandleOfMovieFont(Manager* self, const Log* log, FontResource* resource, const char* name) {
    auto* font = (FontHandle*)gfx::Allocate(self, sizeof(FontHandle), kFontMemory);
    if (!font)
        return nullptr;
    font->refCount = 1;
    font->overriddenFlags = 0;
    font->manager = log ? nullptr : self;
    GStringLH_ctor_fd1b0(&font->name);
    font->scale = 1.0f;
    GFxResource_AddRef_077d0(resource);
    font->resource = resource;
    font->sourceMovie = nullptr;
    font->offsetX = 0.0f;
    font->offsetY = 0.0f;
    if (name && GString_CompareNoCase(resource->font->GetName(), name) != 0)
        BSFixedString_Set(&font->name, name);
    return font;
}

static __forceinline FontResource* AskMovie(gfx::MovieDef* movie, const char* name, unsigned flags, SearchInfo* info) {
    using GetFontResource = FontResource* (*)(gfx::MovieDef* self, const char* name, unsigned flags, SearchInfo* info);
    constexpr int kSlot = 0x1C;
    return movie ? ((GetFontResource)(*(const MovieFonts_vtbl**)movie)->FindFont)(movie, name, flags, info) : nullptr;  // class: GUESS (confidence: low) (placeholder: class not known)
}

static __forceinline void LogMapping(Log* log, const char* name, const char* mappedName, unsigned mappedFlags) {
    GStringBuffer text;
    GStringBuffer_ctor_fcaa0(&text, GMemory_pGlobalHeap);
    Scaleform_StringBuffer_AppendString(&text, "Applying GFxFontMap: \"", kAllOfIt);
    Scaleform_StringBuffer_AppendString(&text, name, kAllOfIt);
    Scaleform_StringBuffer_AppendString(&text, "\"  mapped to \"", kAllOfIt);
    Scaleform_StringBuffer_AppendString(&text, mappedName, kAllOfIt);
    Scaleform_StringBuffer_AppendString(&text, "\"", kAllOfIt);
    Scaleform_StringBuffer_AppendString(&text, GFxFontManager_GetStyleName(mappedFlags), kAllOfIt);
    AddSearchInfo_fa560(log, text.pData ? text.pData : str_Empty_19);
    sub_140cfd1d0(&text);
}

// The flags to look for when the font map has changed the name.
static __forceinline unsigned MappedFlags(unsigned mapping, unsigned flags) {
    return mapping == kOriginalFlags ? flags : (flags & ~gfx::kStyleMask) | (mapping & ~kFakeStyles);
}

// The flags that the handle gets in place of the font's.
static __forceinline unsigned OverriddenFlags(unsigned mapping) {
    return (mapping & kNoAutoFit) | ((mapping & kFakeStyles) ? (mapping >> 2) & gfx::kStyleMask : 0);
}

// Uses a font that is in use already, if there is one for the key. With another scale it needs a handle of its own.
static __forceinline Outcome ReuseFont(Manager* self, const Request& request, const Key& key, const Placement& placement, FontHandle** result) {
    FontHandle** known = GHashSetBase_GFxFontHandle_GetAlt(&self->fonts, &key);
    if (!known)
        return kNotFound;
    if ((*known)->scale == placement.scale) {
        *result = AddReference(*known);
        return kFinished;
    }
    *result = MakeHandle(self, nullptr, (*known)->resource, request.name, request.flags, (*known)->sourceMovie, placement);
    return kFound;
}

static __forceinline bool AskLibrary(Manager* self, FontLib* library, const char* name, unsigned flags, void* weakLib, FontResult* result) {
    return library->FindFont(result, name, flags, self->movie, self->states ? &self->states->stateBag : nullptr, weakLib);
}

static __forceinline Outcome SearchLibrary(Manager* self, const Request& request, Log* log, const char* name, unsigned flags, unsigned overriddenFlags, const Placement& placement, FontHandle** result) {
    FontResult found;
    FontHandle* font = nullptr;
    unsigned loggedFlags = flags;
    if (AskLibrary(self, request.library, name, flags, self->weakLib, &found)) {
        if (overriddenFlags) {
            name = request.name;
            loggedFlags = overriddenFlags;
            const Key key = {name, overriddenFlags};
            if (FontHandle** known = GHashSetBase_GFxFontHandle_GetAlt(&self->fonts, &key)) {
                *result = AddReference(*known);
                return kFinished;
            }
        }
        font = MakeHandle(self, log, found.resource, request.name, overriddenFlags, found.movie, placement);
    }
    *result = font;
    AddSearchInfo_fa470(log, "Searching GFxFontLib: \"", name, "\" ", loggedFlags, FoundText(font));
    return font ? kFound : kNotFound;
}

static __forceinline FontHandle* SearchLibraryWithoutDeviceFlag(Manager* self, const Request& request, Log* log, const char* name, unsigned flags, const Placement& placement) {
    flags &= ~gfx::kDeviceFont;
    FontResult found;
    FontHandle* font = nullptr;
    if (AskLibrary(self, request.library, name, flags, nullptr, &found))
        font = MakeHandle(self, log, found.resource, request.name, gfx::kDeviceFont, found.movie, placement);
    AddSearchInfo_fa470(log, "Searching GFxFontLib without [Device] flag: \"", name, "\" ", flags, FoundText(font));
    return font;
}

static __forceinline void* WeakLibOf(const Manager* self) {
    struct MovieData {
        char unk0[0x30];
        void* weakLib;  // 30
    };
    struct Movie {
        char unk0[0x28];
        MovieData* data;  // 28
    };
    return self->movie ? ((Movie*)self->movie)->data->weakLib : self->weakLib;
}

static __forceinline FontHandle* AskProvider(Manager* self, const Request& request, Log* log, const char* name, unsigned flags, const Placement& placement) {
    FontResource* resource = GFxFontResource_CreateFontResource(name, flags, request.provider, WeakLibOf(self));
    AddSearchInfo_fa470(log, "Searching GFxFontProvider: \"", name, "\" ", flags, FoundText(resource));
    if (!resource)
        return nullptr;
    FontHandle* font = MakeHandle(self, log, resource, request.name, 0, nullptr, placement);
    GFxResource_Release_07fb0(resource);
    return font;
}

// One attempt. kFinished: the result needs no more work; it may be null.
static __forceinline Outcome Search(Manager* self, const Request& request, Log* log, SearchInfo* info, FontResource** fontWithoutGlyphs, FontHandle** result) {
    const char* name = request.name;
    unsigned flags = request.flags;
    *result = nullptr;
    if (log) {
        ++log->indent;
    } else if (self->fonts) {
        if (FontHandle* font = FindInUse(self->fonts, name, flags)) {
            *result = AddReference(font);
            return kFinished;
        }
    }

    FontResource* resource = AskMovie(self->movie, name, flags, log ? info : nullptr);
    AddSearchInfo_fa640(log, name, flags, self->states->library != nullptr, info);
    if (resource && !(resource->font->flags & gfx::kNotResolved)) {
        if ((flags & gfx::kStyleMask) && !resource->font->HasVectorOrRasterGlyphs()) {
            if (fontWithoutGlyphs)
                *fontWithoutGlyphs = resource;
            return kFinished;
        }
        *result = MakeHandleOfMovieFont(self, log, resource, name);
        if (*result)
            return kFound;
    }

    Placement placement = {1.0f, 0.0f, 0.0f};
    unsigned overriddenFlags = 0;
    if (request.map && GFxFontMap_GetFontMapping(request.map, &self->mapping, request.name)) {
        const Mapping& mapping = self->mapping;
        name = mapping.name.Data()->text;
        flags = MappedFlags(mapping.flags, flags);
        overriddenFlags = OverriddenFlags(mapping.flags);
        placement = {mapping.scale, mapping.offsetX, mapping.offsetY};
        if (log) {
            LogMapping(log, request.name, name, flags);
        } else {
            // Retail does not stop after the first: with two results the first one is lost.
            if (ReuseFont(self, request, {name, flags}, placement, result) == kFinished ||
                ReuseFont(self, request, {request.name, flags}, placement, result) == kFinished)
                return kFinished;
            if (*result)
                return kFound;
        }
    }

    const bool logsMissingParts = log && !request.isSecondAttempt && info->status == kSearchFailed;
    if (request.library) {
        Outcome outcome = SearchLibrary(self, request, log, name, flags, overriddenFlags, placement, result);
        if (outcome != kNotFound)
            return outcome;
    } else if (logsMissingParts) {
        AddSearchInfo_fa560(log, "GFxFontLib not installed.");
    }
    if (request.provider) {
        *result = AskProvider(self, request, log, name, flags, placement);
        if (*result)
            return kFound;
    } else if (logsMissingParts) {
        AddSearchInfo_fa560(log, "GFxFontProvider not installed.");
    }
    if (request.library && (flags & gfx::kDeviceFont))
        *result = SearchLibraryWithoutDeviceFlag(self, request, log, name, flags, placement);
    return *result ? kFound : kNotFound;
}

static __forceinline void LogSecondAttempt(Log* log) {
    gfx::String indent;
    GString_ctor_fc860(&indent, str_Punctuation_copy3);
    for (int i = 0; i < log->indent; ++i) {
        const gfx::StringData* data = indent.Data();
        Scaleform_StringBuffer_AppendString(&log->text, data->text, data->Size());
    }
    Scaleform_StringBuffer_AppendString(&log->text, "Searching again without [Device] flag:", kAllOfIt);
    Scaleform_StringBuffer_AppendString(&log->text, "\n", kAllOfIt);
    indent.Release();
}

extern "C" FontHandle* sub_140dfb620(Manager* self, const char* name, unsigned flags, FontResource** fontWithoutGlyphs, Log* log) {
    const States* states = self->states;
    Request request = {name, flags, states->library, states->map, states->provider, false};
    SearchInfo info;
    if (self->emptyFont && GString_CompareNoCase(NameOf(self->emptyFont), name) == 0)
        return AddReference(self->emptyFont);

    for (int numAttempts = 1;; ++numAttempts) {
        FontHandle* font;
        Outcome outcome = Search(self, request, log, &info, fontWithoutGlyphs, &font);
        if (outcome == kFinished)
            return font;
        if (outcome == kFound || !(request.flags & gfx::kDeviceFont)) {
            if (log)
                log->indent -= numAttempts;
            else if (font)
                GHashSetBase_GFxFontHandle_Add(&self->fonts, &self->fonts, &font);
            return font;
        }
        if (log)
            LogSecondAttempt(log);
        request.flags &= ~gfx::kDeviceFont;
        request.library = nullptr;
        request.provider = nullptr;
        request.isSecondAttempt = true;
    }
}
