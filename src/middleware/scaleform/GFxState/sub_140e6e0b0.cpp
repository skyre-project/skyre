// name: GFxFontCacheManagerImpl::`scalar deleting destructor'  // src: GUESS (confidence: high) (clears the cache with GFxFontCacheManagerImpl::Clear and destroys its members)
// Destroys the cache of rasterized glyphs: hash tables, the two lists of pages, the compound shapes of the glyph generator.
#include "types/GFxFontCacheManagerImpl.h"
#include "gfx_hash.h"
#include "gfx_object.h"
#include "global_names.h"

// Storage that grows by pages; the link comes after the entries of a page.
template <size_t kLinkOffset>
static __forceinline void FreePages(void* firstPage) {
    for (auto* page = (char*)firstPage; page;) {
        auto* next = *(char**)(page + kLinkOffset);
        gfx::Free(page);
        page = next;
    }
}

extern "C" char DAT_141a3bc78[], DAT_141a3fd60[];
extern "C" void GFxFontCacheManagerImpl_Clear(GFxFontCacheManagerImpl* cache);  // 140e6e9e0: GFxFontCacheManagerImpl::Clear
extern "C" void GLock_dtor(void* member);  // 140d6eb90
extern "C" void GArrayPagedBase_ClearAndRelease_25250(void* paths);  // 140e25250: GArrayPagedBase::ClearAndRelease
extern "C" void GArrayPagedBase_ClearAndRelease_251c0(void* points);  // 140e251c0: the same for points
extern "C" void GArrayPagedBase_ClearAndRelease_26fc0(void* strokeVertices);  // 140e26fc0: the same for stroke vertices
extern "C" void GFxGlyphRasterCache_dtor(void* glyphPacker);  // 140e9e080

extern "C" GFxFontCacheManagerImpl* sub_140e6e0b0(GFxFontCacheManagerImpl* self, unsigned flags) {
    auto member = [self](size_t offset) { return (char*)self + offset; };

    GFxFontCacheManagerImpl_Clear(self);
    GLock_dtor(member(0xEB0));
    GArrayPagedBase_ClearAndRelease_25250(member(0xE40));
    GArrayPagedBase_ClearAndRelease_251c0(member(0xE20));
    GArrayPagedBase_ClearAndRelease_25250(member(0xDD0));
    GArrayPagedBase_ClearAndRelease_251c0(member(0xDB0));
    GArrayPagedBase_ClearAndRelease_26fc0(member(0xD80));
    gfx::FreeHashTable<0x28>(&self->VectorGlyphCache);
    FreePages<0x13D8>(self->VectorGlyphShapeStorage);
    gfx::FreeHashTable<0x18>(&self->KnownFonts);
    GFxGlyphRasterCache_dtor(member(0x90));
    FreePages<0xFE0>(self->BatchPackageStorage);
    self->FrameHandler = GRendererEventHandler_vftable;
    self->FontDisposer = GFxFontResource_DisposeHandler_vftable;
    gfx::FinishDelete(self, flags, 0xED8);
    return self;
}
