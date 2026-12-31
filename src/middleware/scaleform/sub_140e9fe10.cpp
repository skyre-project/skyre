// name: GArrayPagedBase<GFxGlyphRasterCache::GlyphUpdateType, 6, 16, GAllocatorPagedLH_POD<GFxGlyphRasterCache::GlyphUpdateType, 195> >::allocatePage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.908; declared void GArrayPagedBase<GFxGlyphRasterCache::GlyphUpdateType,6,16,GAllocatorPagedLH_POD<GFxGlyphRasterCache::GlyphUpdateType,195> >::allocatePage(unsigned __int64))
#include "gfx_paged_array.h"
#include "types/GFxGlyphRasterCache.h"

extern "C" void sub_140e9fe10(gfx::PagedArray<GFxGlyphRasterCache::GlyphUpdateType, 6>* self, size_t page) {
    gfx::AllocatePage_<0x700, 0xC3, 16>(self, page);
}
