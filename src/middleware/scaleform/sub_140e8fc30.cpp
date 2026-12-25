// name: GTessellator::connectStarting  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 3 matched callees agree; declared void GTessellator::connectStarting(GTessellator::ScanChainType *,GTessellator::BaseLineType *))
// The sweep line goes on at a chain where a piece of the shape (a monotone) starts or continues below a base line. Up to two vertices that
// were added too early are taken back; they become the ends of the base line.
#include "gfx_tessellator.h"

extern "C" void GTessellator_connectStartingToPending(gfx::Tessellator* self, gfx::ScanChain* chain, gfx::BaseLine* base);  // 140e900e0: src: GUESS (confidence: medium)
extern "C" void GTessellator_connectStartingToLeft(gfx::Tessellator* self, gfx::ScanChain* chain, gfx::BaseLine* base, unsigned vertex);  // 140e8fe30
extern "C" void GTessellator_connectStartingToRight(gfx::Tessellator* self, gfx::ScanChain* chain, gfx::BaseLine* base, unsigned vertex);  // 140e908b0
extern "C" void GTessellator_growMonotone(gfx::Tessellator* self, gfx::Monotone* monotone, unsigned vertex);  // 140e91320: growMonotone

static __forceinline unsigned LastVertexOf(const gfx::Tessellator* self, const gfx::Monotone* monotone) {
    return monotone->lastVertex == gfx::kNoVertex ? gfx::kNoVertex : self->monoVertices[monotone->lastVertex].vertex;
}

static __forceinline void RemoveLastVertex(gfx::Tessellator* self, gfx::Monotone* monotone) {
    if (monotone->lastVertex == gfx::kNoVertex)
        return;
    const size_t size = self->monoVertices.size;
    if (size != 0 && monotone->lastVertex == size - 1)
        self->monoVertices.size = size - 1;
    monotone->lastVertex = monotone->prevVertex1;
    monotone->prevVertex1 = monotone->prevVertex2;
    monotone->prevVertex2 = gfx::kNoVertex;
    if (monotone->lastVertex == gfx::kNoVertex)
        monotone->start = nullptr;
    else
        self->monoVertices[monotone->lastVertex].next = nullptr;
}

// Returns the last vertex that remains.
static __forceinline unsigned TakeBackVertices(gfx::Tessellator* self, gfx::ScanChain* chain, gfx::BaseLine* base) {
    unsigned vertex = LastVertexOf(self, chain->monotone);
    base->vertexLeft = base->vertexRight = gfx::kNoVertex;
    for (int i = 0; i < 2; ++i) {
        if (vertex == gfx::kNoVertex || base->y > self->eventVertices[vertex & ~gfx::kIsLeft].y)
            break;
        if (vertex & gfx::kIsLeft)
            base->vertexLeft = vertex & ~gfx::kIsLeft;
        else
            base->vertexRight = vertex;
        RemoveLastVertex(self, chain->monotone);
        vertex = LastVertexOf(self, chain->monotone);
    }
    return vertex;
}

// A piece without vertices starts with an end of the base line, if there is one.
static __forceinline unsigned StartWithEndOfBase(gfx::Tessellator* self, gfx::ScanChain* chain, gfx::BaseLine* base) {
    unsigned* end = base->vertexRight != gfx::kNoVertex ? &base->vertexRight : &base->vertexLeft;
    const unsigned vertex = *end;
    if (vertex != gfx::kNoVertex) {
        *end = gfx::kNoVertex;
        GTessellator_growMonotone(self, chain->monotone, vertex);
    }
    return vertex;
}

extern "C" void sub_140e8fc30(gfx::Tessellator* self, gfx::ScanChain* chain, gfx::BaseLine* base) {
    if (chain && chain->monotone) {
        unsigned vertex = TakeBackVertices(self, chain, base);
        if (chain->monotone->lowerBase) {
            GTessellator_connectStartingToPending(self, chain, base);
            return;
        }
        if (vertex == gfx::kNoVertex)
            vertex = StartWithEndOfBase(self, chain, base);
        if (vertex & gfx::kIsLeft)
            GTessellator_connectStartingToLeft(self, chain, base, vertex & ~gfx::kIsLeft);
        else
            GTessellator_connectStartingToRight(self, chain, base, vertex);
    }
    base->numChains = 0;
}
