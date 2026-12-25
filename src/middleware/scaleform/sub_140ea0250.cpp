// name: GFxGlyphSlotQueue::findFontInSlot  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.981; declared GFxGlyphNode const * GFxGlyphSlotQueue::findFontInSlot(GFxGlyphNode *,GFxFontResource const *))
// Searches the glyph's node, its children and the nodes beside it for one of the given font; null if there is none.
#include "types/GFxGlyphNode.h"

struct GFxFontResource;

extern "C" GFxGlyphNode* sub_140ea0250(GFxGlyphNode* node, const GFxFontResource* font) {
    for (; node; node = node->pNex2) {
        if (node->Param_pFont == font)
            return node;
        if (GFxGlyphNode* found = sub_140ea0250(node->pNext, font))
            return found;
    }
    return nullptr;
}
