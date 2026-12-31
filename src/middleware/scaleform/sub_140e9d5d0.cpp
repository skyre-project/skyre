// name: GFxGlyphRasterCache::GFxGlyphRasterCache  // src: GUESS (confidence: medium) (clears all fields, sets up the texture slots, the slot queue and the glyph table)
// sub_140e9d5d0: constructor of the cache of drawn characters: empty arrays, 32 textures with their event handlers, the three
// 256-entry byte tables of the scanline filter (floor(i * k)) and an empty slot queue.
// Members: src: SCALEFORM_SDK (GFxGlyphCache.h, GFxGlyphFitter.h, GCompoundShape.h, GListAlloc.h).
#include <new>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
#include "types/GFxGlyphRasterCache.h"

extern "C" char* sub_140e9d5d0(void* self) {
    return (char*)new (self) GFxGlyphRasterCache;
}
