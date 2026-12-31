// name: GListAllocBase<GFxGlyphNode, 127, GAllocatorLH_POD<GFxGlyphNode, 195> >::Alloc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.796; declared GFxGlyphNode * GListAllocBase<GFxGlyphNode,127,GAllocatorLH_POD<GFxGlyphNode,195> >::Alloc(GFxGlyphNode const &))
#include "gfx_list_alloc.h"
#include "types/GFxGlyphNode.h"

extern "C" GFxGlyphNode* sub_140e9e350(gfx::ListAllocator<GFxGlyphNode>* self, const GFxGlyphNode* source) {
    GFxGlyphNode* node = gfx::AllocateItem<0xC3>(self);
    *node = *source;
    return node;
}
