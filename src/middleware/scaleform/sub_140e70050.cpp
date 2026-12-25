// name: GFxFontCacheManagerImpl::RenEventHandler::OnEvent  // src: GUESS (confidence: high) (slot of a GRendererEventHandler; at the end of a frame the characters that it has used are no longer locked)
// The renderer tells the cache of drawn characters that a frame has ended (event 0) or that the renderer will be gone (event 1).
#include <windows.h>
#include <stddef.h>

namespace {
enum EventType { kEndFrame = 0,
                 kRendererReleased = 1 };  // GRendererEventHandler::EventType

struct Renderer {  // GRenderer
    void** vtbl;  // 00

    __forceinline void RemoveEventHandler(void* handler) { ((void (*)(Renderer*, void*))vtbl[0x34])(this, handler); }
};
struct VectorGlyphShape {  // GFxFontCacheManagerImpl::VectorGlyphShape
    VectorGlyphShape* prev;             // 00
    VectorGlyphShape* next;             // 08
    void* font;                         // 10
    unsigned short glyphIndex;          // 18
    unsigned char hintedGlyphSize;      // 1A
    unsigned char flags;                // 1B

    static constexpr unsigned char kLockGlyph = 0x80;
};
struct ListRoot {
    VectorGlyphShape* prev;             // 00
    VectorGlyphShape* next;             // 08
};
struct FontCache {  // GFxFontCacheManagerImpl
    void* heap;                         // 000
    Renderer* renderer;                 // 008
    char unk010[0x10];                  // 010
    char frameHandler[0x28];            // 020  the handler that this function belongs to
    bool lockAllInFrame;                // 048
    bool rasterCacheWarning;            // 049  true: the next time that there is no room, say so in the log
    bool vectorCacheWarning;            // 04A
    char unk04B;                        // 04B
    unsigned numLockedFrames;           // 04C
    unsigned lockedFrame;               // 050
    char unk054[0xAC4];                 // 054
    char rasterCache[0x238];            // B18  GFxGlyphRasterCache
    ListRoot vectorGlyphShapes;         // D50
    char unkD60[0x150];                 // D60
    CRITICAL_SECTION stateLock;         // EB0
};
static_assert(offsetof(FontCache, lockAllInFrame) == 0x48 && offsetof(FontCache, rasterCache) == 0xB18, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(FontCache, vectorGlyphShapes) == 0xD50 && offsetof(FontCache, stateLock) == 0xEB0, "GFxFontCacheManagerImpl layout");

struct EventHandler {  // GFxFontCacheManagerImpl::RenEventHandler
    char unk00[0x20];                   // 00
    FontCache* cache;                   // 20
};
static_assert(offsetof(EventHandler, cache) == 0x20, "layout");
}  // namespace

extern "C" void GFxGlyphRasterCache_UnlockAllGlyphs(void* rasterCache);  // 140e9f7a0: unlocks all its characters

static __forceinline void UnlockAllGlyphs(FontCache* cache) {
    for (VectorGlyphShape* shape = cache->vectorGlyphShapes.next; shape != (VectorGlyphShape*)&cache->vectorGlyphShapes; shape = shape->next)
        shape->flags &= ~VectorGlyphShape::kLockGlyph;
    GFxGlyphRasterCache_UnlockAllGlyphs(cache->rasterCache);
}

extern "C" void sub_140e70050(EventHandler* self, Renderer* renderer, int eventType) {
    FontCache* cache = self->cache;
    EnterCriticalSection(&cache->stateLock);
    if (cache->lockAllInFrame && --cache->lockedFrame == 0) {
        cache->lockedFrame = cache->numLockedFrames;
        UnlockAllGlyphs(cache);
    }
    cache->rasterCacheWarning = true;
    cache->vectorCacheWarning = true;
    LeaveCriticalSection(&cache->stateLock);

    if (eventType != kRendererReleased)
        return;
    cache = self->cache;
    if (cache->renderer && cache->renderer == renderer) {
        cache->renderer->RemoveEventHandler(cache->frameHandler);
        self->cache->renderer = nullptr;
    }
}
