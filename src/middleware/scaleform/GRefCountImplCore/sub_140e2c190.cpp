// name: GFxObject_141a3ebc8::GFxObject_141a3ebc8  // src: GUESS (confidence: low) (constructor: the counted base, the vtable 141a3ebc8 and start values)
#include "gfx_glyph_packer.h"

extern "C" GFxFontGlyphPacker* sub_140e2c190(GFxFontGlyphPacker* self, GFxFontPackParams* params, GFxImageCreator* imageCreator, GFxRenderConfig* renderConfig,
                                            GFxLog* log, uint32_t* textureIdGenerator, GMemoryHeap* fontHeap, bool isLoadingThreaded) {
    return gfx::ConstructGlyphPacker(self, params, imageCreator, renderConfig, log, textureIdGenerator, fontHeap, isLoadingThreaded);
}
