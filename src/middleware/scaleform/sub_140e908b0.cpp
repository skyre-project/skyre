// name: GTessellator::connectStartingToRight  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 6 matched callees agree; declared void GTessellator::connectStartingToRight(GTessellator::ScanChainType *,GTessellator::BaseLineType *,unsigned int))
// New pieces of the shape start at the chains below a base line. Every one of them is begun with the two ends of the base line's part above
// it, and all except the first one are also connected with a vertex further up on the right.
#include "gfx_tessellator.h"

extern "C" void GTessellator_replaceMonotone_92900(gfx::Tessellator* self, gfx::ScanChain* chain, unsigned style);  // 140e92900: startMonotone
extern "C" void GTessellator_growMonotone(gfx::Tessellator* self, gfx::Monotone* monotone, unsigned vertex);  // 140e91320: growMonotone

static __forceinline void AddLeft(gfx::Tessellator* self, gfx::Monotone* monotone, unsigned vertex) {
    if (vertex != gfx::kNoVertex)
        GTessellator_growMonotone(self, monotone, vertex | gfx::kIsLeft);
}
static __forceinline void AddRight(gfx::Tessellator* self, gfx::Monotone* monotone, unsigned vertex) {
    if (vertex != gfx::kNoVertex)
        GTessellator_growMonotone(self, monotone, vertex & ~gfx::kIsLeft);
}

extern "C" void sub_140e908b0(gfx::Tessellator* self, gfx::ScanChain* chain, gfx::BaseLine* upperBase, unsigned targetVertex) {
    auto* chainsAbove = (gfx::ScanChain*)self->chainsAbove.items;
    gfx::ScanChain* leftChain = upperBase->leftAbove == 0xFFFFFFFF ? chain : &chainsAbove[upperBase->leftAbove];
    unsigned index = upperBase->firstChain;
    unsigned numChains = upperBase->numChains;
    unsigned left = upperBase->vertexLeft;
    unsigned right = chainsAbove[index].vertex;
    unsigned style = upperBase->styleLeft;
    const unsigned lastVertex = upperBase->vertexRight;
    const unsigned styleBelow = chain->monotone->style;

    for (bool isFirst = true;; isFirst = false) {
        if (isFirst || left != right) {
            if (!isFirst) {
                GTessellator_replaceMonotone_92900(self, chain, styleBelow);
                gfx::Monotone* monotone = chain->monotone;
                AddLeft(self, monotone, targetVertex);
                AddRight(self, monotone, targetVertex);
            }
            gfx::Monotone* monotone = chain->monotone;
            AddLeft(self, monotone, left);
            AddRight(self, monotone, right);
        }
        if (style != styleBelow || !chain->monotone) {
            if (self->IsVisible(style)) {
                if (isFirst)
                    chain = leftChain;
                GTessellator_replaceMonotone_92900(self, chain, style);
                gfx::Monotone* monotone = chain->monotone;
                AddLeft(self, monotone, left);
                AddRight(self, monotone, right);
            } else {
                chain->monotone = nullptr;
            }
        }
        if (numChains == 0)
            break;

        chainsAbove = (gfx::ScanChain*)self->chainsAbove.items;
        chain = &chainsAbove[index++];
        --numChains;
        left = right;
        right = numChains != 0 ? chainsAbove[index].vertex : lastVertex;
        style = chain->chain->rightAbove;
    }
    upperBase->numChains = 0;
}
