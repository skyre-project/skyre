// name: GFxGlyphSlotQueue::releaseGlyphTree  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.647; declared void GFxGlyphSlotQueue::releaseGlyphTree(GFxGlyphNode *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxGlyphSlotQueue.h"

extern "C" void GFxGlyphRasterCache_GlyphTable_Remove(void** table, const GFxGlyphParam* glyph);  // 140e9d2b0

namespace {
struct RectF {
    float left, top, right, bottom;
};
struct GlyphEventHandler {  // GFxGlyphCacheEventHandler
    virtual void Destroy(int flags);
    virtual void OnErase(const GFxGlyphParam& glyph, const RectF& rect, unsigned textureId);  // 08
};
}  // namespace

extern "C" void sub_140ea2360(GFxGlyphSlotQueue* self, GFxGlyphNode* glyph) {
    if (!glyph)
        return;
    sub_140ea2360(self, glyph->pNext);
    sub_140ea2360(self, glyph->pNex2);
    if (glyph->Param.pFont) {
        if (auto* handler = (GlyphEventHandler*)self->pEventHandler) {
            const RectF rect = {(float)glyph->Rect.x, (float)glyph->Rect.y, (float)(glyph->Rect.x + glyph->Rect.w), (float)(glyph->Rect.y + glyph->Rect.h)};
            handler->OnErase(glyph->Param, rect, glyph->pSlot->TextureId & GFxGlyphDynaSlot::kTextureMask);
        }
        GFxGlyphRasterCache_GlyphTable_Remove(&self->GlyphHTable, &glyph->Param);
    }
    glyph->Param.pFont = nullptr;
    self->Glyphs.Free(glyph);
}
