// name: GFx_GenerateFontBitmaps  // src: GUESS (confidence: medium) (makes a glyph packer, lets it draw the fonts' glyphs into textures and frees it; BindNextFrame calls it)
// Draws the glyphs of the fonts into textures; without an image creator nothing can be done.
#include "gfx_glyph_packer.h"

struct GFxFontResources;  // the list of the fonts

extern "C" void sub_140e2cae0(GFxFontGlyphPacker* packer, GFxFontResources* fonts);

extern "C" void sub_140e2c900(GFxFontPackParams* params, GFxFontResources* fonts, GFxImageCreator* imageCreator, GFxRenderConfig* renderConfig, GFxLog* log,
                              uint32_t* textureIdGenerator, GMemoryHeap* fontHeap, bool isLoadingThreaded) {
    if (!params || !imageCreator)
        return;
    auto* memory = (GFxFontGlyphPacker*)gfx::AllocateIn(DAT_143275ae0, sizeof(GFxFontGlyphPacker));
    GFxFontGlyphPacker* packer =
        memory ? gfx::ConstructGlyphPacker(memory, params, imageCreator, renderConfig, log, textureIdGenerator, fontHeap, isLoadingThreaded) : nullptr;
    sub_140e2cae0(packer, fonts);
    if (packer)
        GRefCountNTSImpl_Release((gfx::ImageDesc*)packer);
}
