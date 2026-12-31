// name: GFxGlyphRasterCache::GetGlyph  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.920; declared GFxGlyphNode * GFxGlyphRasterCache::GetGlyph(GRenderer *,GFxGlyphParam const &,bool,GFxShapeBase const *,unsigned int,GFxLog *))
#include "types/GRenderer.h"
#include "types/GFxShapeBase.h"
#include "types/GFxLog.h"
#include "types/GFxGlyphRasterCache.h"

extern "C" void* GFxGlyphRasterCache_GlyphTable_Get(void* table, const GFxGlyphParam* glyphParam);  // 140e9efb0
extern "C" GFxGlyphNode* GFxGlyphRasterCache_rasterizeAndPack(GFxGlyphRasterCache* self, GRenderer* ren, const GFxGlyphParam* glyphParam, bool canUseRaster, const GFxShapeBase* shape, unsigned subpixelSize, GFxLog* log);  // 140ea11b0

// Returns the glyph if it is in a texture, and marks its slot as used last; else draws it.
extern "C" GFxGlyphNode* sub_140e9f0e0(GFxGlyphRasterCache* self, GRenderer* ren, const GFxGlyphParam* glyphParam, bool canUseRaster, const GFxShapeBase* shape, unsigned subpixelSize, GFxLog* log) {
    GFxGlyphNode* const* found = (GFxGlyphNode* const*)GFxGlyphRasterCache_GlyphTable_Get(&self->SlotQueue.GlyphHTable, glyphParam);
    if (found && *found) {
        GFxGlyphNode* node = *found;
        self->SlotQueue.SlotQueue.MoveToBack(node->pSlot);
        return node;
    }
    return GFxGlyphRasterCache_rasterizeAndPack(self, ren, glyphParam, canUseRaster, shape, subpixelSize, log);
}
