// name: GFxGlyphSlotQueue::AllocateGlyph  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.683, 1 matched callees agree; declared GFxGlyphNode * GFxGlyphSlotQueue::AllocateGlyph(GFxGlyphParam const &,unsigned int,unsigned int))
#include "gfx_glyph_slot_queue.h"

extern "C" GFxGlyphNode* sub_140e9e430(GFxGlyphSlotQueue* self, const GFxGlyphParam* glyphParam, unsigned w, unsigned h) {
    return gfx::AllocateGlyph(self, glyphParam, w, h);
}
