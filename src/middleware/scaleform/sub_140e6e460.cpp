// name: GFxFontCacheManagerImpl::CleanUpFont  // src: GUESS (confidence: high) (name as in GFxFontCacheManager.h; the handler of disposed fonts calls it)
// A font goes away: forgets its drawn characters, the texts that were prepared with it and the shapes of its characters.
#include <windows.h>
#include "gfx_array.h"
#include "gfx_hash.h"

struct GFxFontResource;

namespace {
struct CachedData {  // GRenderer::CachedData
    void** renderer;                    // 00  null if there is none
    void* handle;                       // 08
};
struct GlyphVerifier {  // GFxBatchPackageData::GlyphVerifier
    GFxFontResource* font;              // 00
    char unk08[0x28];                   // 08
};
static_assert(sizeof(GlyphVerifier) == 0x30, "GFxBatchPackageData::GlyphVerifier layout");
struct BatchPackageData {  // GFxBatchPackageData: one text, ready to be drawn
    void* batches;                      // 00  a hash table
    gfx::ArrayData bitmaps;             // 08
    gfx::ArrayData verifiers;           // 20  of GlyphVerifier
    CachedData cache;                   // 38
};
static_assert(offsetof(BatchPackageData, cache) == 0x38, "GFxBatchPackageData layout");
struct BatchPackage {  // GFxBatchPackage
    BatchPackage* prev;                 // 00
    BatchPackage* next;                 // 08
    BatchPackageData* data;             // 10
};

struct GlyphKey {  // GFxFontCacheManagerImpl::VectorGlyphKey
    GFxFontResource* font;              // 00
    unsigned short glyphIndex;          // 08
    unsigned char hintedGlyphSize;      // 0A
    unsigned char flags;                // 0B
    unsigned char outline;              // 0C
};
struct GlyphShape {  // GFxFontCacheManagerImpl::VectorGlyphShape
    GlyphShape* prev;                   // 00  of the unused ones: the next
    GlyphShape* next;                   // 08
    GlyphKey glyph;                     // 10
    void* shape;                        // 20  GFxShapeNoStyles
};
static_assert(offsetof(GlyphShape, shape) == 0x20, "GFxFontCacheManagerImpl::VectorGlyphShape layout");
struct GlyphEntry {  // of the table of these shapes
    long long next;                     // 00
    size_t place;                       // 08
    GlyphKey key;                       // 10
    GlyphShape* shape;                  // 20
};
static_assert(sizeof(GlyphEntry) == 0x28, "layout");
using FontEntry = gfx::CachedEntry<GFxFontResource*>;

struct FontCache {  // GFxFontCacheManagerImpl
    char unk000[0x10];                  // 000
    char disposeHandler[0x70];          // 010  tells the cache when a font goes away
    BatchPackage* lastPackage;          // 080  a ring
    BatchPackage* firstPackage;         // 088
    char rasterCache[0xC90];            // 090  GFxGlyphRasterCache
    gfx::HashTable* knownFonts;         // D20
    char unkD28[0x18];                  // D28
    GlyphShape* unusedShapes;           // D40
    char unkD48[8];                     // D48
    GlyphShape* lastShape;              // D50  a ring
    GlyphShape* firstShape;             // D58
    gfx::HashTable* shapeTable;         // D60
    char unkD68[0x148];                 // D68
    CRITICAL_SECTION stateLock;         // EB0
};
static_assert(offsetof(FontCache, firstPackage) == 0x88 && offsetof(FontCache, knownFonts) == 0xD20 && offsetof(FontCache, unusedShapes) == 0xD40 &&
                  offsetof(FontCache, shapeTable) == 0xD60 && offsetof(FontCache, stateLock) == 0xEB0,
              "GFxFontCacheManagerImpl layout");
}  // namespace

extern "C" void sub_140e9e7e0(void* rasterCache, GFxFontResource* font);  // the same for the raster cache
extern "C" void GFxFontResource_RemoveDisposeHandler(GFxFontResource* self, void* disposeHandler);  // 140e1eb70: RemoveDisposeHandler
extern "C" void GFxResource_Release_2b2b0(void* shape);  // 140e2b2b0: releases it

static __forceinline size_t HashOf(const GFxFontResource* font) { return (size_t)font >> 6 ^ (size_t)font; }

static __forceinline size_t HashOf(const GlyphKey& key) {
    return HashOf(key.font) ^ key.glyphIndex ^ key.hintedGlyphSize ^ key.flags ^ key.outline;
}
static __forceinline bool IsSame(const GlyphKey& a, const GlyphKey& b) {
    return a.font == b.font && a.glyphIndex == b.glyphIndex && a.hintedGlyphSize == b.hintedGlyphSize && a.flags == b.flags &&
           a.outline == b.outline;
}

static __forceinline bool UsesFont(const BatchPackageData* package, const GFxFontResource* font) {
    for (unsigned i = 0; i < package->verifiers.size; ++i) {
        if (((const GlyphVerifier*)package->verifiers.items)[i].font == font)
            return true;
    }
    return false;
}

static __forceinline void Delete(BatchPackageData* package) {
    using ReleaseCachedData = void (*)(void** renderer, CachedData* data, unsigned type);
    constexpr size_t kReleaseCachedData = 0x1D;  // slot of GRenderer
    constexpr unsigned kCachedBitmapList = 3;  // GRenderer::CachedDataType
    constexpr size_t kBatchEntrySize = 0x40;
    if (void** renderer = package->cache.renderer)
        (*(ReleaseCachedData**)renderer)[kReleaseCachedData](renderer, &package->cache, kCachedBitmapList);
    package->cache.renderer = nullptr;
    package->cache.handle = nullptr;
    gfx::Free(package->verifiers.items);
    gfx::Free(package->bitmaps.items);
    gfx::FreeHashTable<kBatchEntrySize>(&package->batches);
    gfx::Free(package);
}

static __forceinline void Remove(FontCache* self, GlyphShape* shape) {
    constexpr unsigned char kStyleFlags = 3;  // bold and italic; the rest is not a part of the key
    GlyphKey key = shape->glyph;
    key.flags &= kStyleFlags;
    gfx::RemoveCached<GlyphEntry>(self->shapeTable, HashOf(key), [&](const GlyphEntry& entry) { return IsSame(entry.key, key); });
    shape->prev->next = shape->next;
    shape->next->prev = shape->prev;
    if (shape->shape)
        GFxResource_Release_2b2b0(shape->shape);
    shape->prev = self->unusedShapes;
    self->unusedShapes = shape;
}

extern "C" void sub_140e6e460(FontCache* self, GFxFontResource* font) {
    EnterCriticalSection(&self->stateLock);
    const auto isFont = [=](const FontEntry& entry) { return entry.key == font; };
    if (gfx::FindCached<FontEntry>(self->knownFonts, HashOf(font), isFont) >= 0) {
        sub_140e9e7e0(self->rasterCache, font);
        GFxFontResource_RemoveDisposeHandler(font, self->disposeHandler);
        gfx::RemoveCached<FontEntry>(self->knownFonts, HashOf(font), isFont);
        for (BatchPackage* package = self->firstPackage; package != (BatchPackage*)&self->lastPackage; package = package->next) {
            if (package->data && UsesFont(package->data, font)) {
                Delete(package->data);
                package->data = nullptr;
            }
        }
    }

    for (GlyphShape* shape = self->firstShape; shape != (GlyphShape*)&self->lastShape;) {
        GlyphShape* next = shape->next;
        if (shape->glyph.font == font)
            Remove(self, shape);
        shape = next;
    }
    LeaveCriticalSection(&self->stateLock);
}
