// name: GFxGlyphSlotQueue::CleanUpTexture  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.919, 1 matched callees agree; declared void GFxGlyphSlotQueue::CleanUpTexture(unsigned int))
#include "gfx_glyph_slot_queue.h"

extern "C" void sub_140e9eb10(GFxGlyphSlotQueue* self, unsigned textureId) {
    gfx::CleanUpTexture(self, textureId);
}
