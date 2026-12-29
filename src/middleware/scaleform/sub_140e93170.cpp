// name: GTessellator::sweepScanbeam  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.300, 3 matched callees agree; declared void GTessellator::sweepScanbeam(GArrayUnsafeLH_POD<GTessellator::MonoChainType *,133> const &,float))
// The sweep line has reached the bottom of a new slab of the shape. The list of the chains that crossed the line before (`below`) and the
// list of those that go on above it are gone through together, from left to right: the pieces of the shape (monotones) on the right of
// chains that end here are closed, those of chains that go on are continued, and for new chains new pieces are begun.
#include "gfx_tessellator.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" unsigned GTessellator_addEventVertex(gfx::Tessellator* self, const gfx::TessPoint* point);  // 140e8e3c0: returns the number of an event vertex
extern "C" void GArrayPagedBase_allocatePage_8edc0(gfx::PagedArray<gfx::TessPoint, 10>* array, size_t page);  // 140e8edc0: makes a new page
extern "C" void sub_140e8df10(gfx::PagedArray<gfx::TessPoint, 10>* array, const gfx::TessPoint* item);  // Append
extern "C" void GTessellator_connectStarting(gfx::Tessellator* self, gfx::ScanChain* chain, gfx::BaseLine* base);  // 140e8fc30: connectStarting
extern "C" void GTessellator_connectPendingToLeft(gfx::Tessellator* self, gfx::ScanChain* chain, unsigned vertex);  // 140e8f500: for a vertex on the left side
extern "C" void GTessellator_connectPendingToRight(gfx::Tessellator* self, gfx::ScanChain* chain, unsigned vertex);  // 140e8fa10: for one on the right side
extern "C" void GTessellator_growMonotone(gfx::Tessellator* self, gfx::Monotone* monotone, unsigned vertex);  // 140e91320: growMonotone
extern "C" void GTessellator_growMonotoneAndConnect(gfx::Tessellator* self, gfx::ScanChain* chain, unsigned vertex);  // 140e91490: growMonotoneAndConnect
extern "C" gfx::Monotone* GTessellator_startMonotone_92f80(gfx::Tessellator* self, unsigned style);  // 140e92f80: makes a monotone without vertices
extern "C" void sub_140e8e650(gfx::Tessellator* self, gfx::ScanChain* above, gfx::ScanChain* below, float y);  // a chain ends
extern "C" void GPodBVector_ReserveAndClear(gfx::ArrayData* array, size_t size, size_t extra);  // 140e8e0d0: ReserveAndClear

namespace {
enum ChainFlags : unsigned {  // src: GUESS (confidence: medium) (from what is done with them here)
    kHasUpperEnd = 2,  // its edge may end at the line
    kIsAbove = 4,  // goes on above the line
    kBeginsHere = 8,  // its edge may begin at the line
};
constexpr unsigned kNoChain = 0xFFFFFFFF;

// Both lists while they are gone through.
struct Sweep {
    gfx::Tessellator* self;             // 00
    float y;                            // 08
    unsigned below;                     // 0C  the places in the lists
    unsigned above;                     // 10
    unsigned lastCommon;                // 14  the last chain that is in both lists: its place in the upper one
    gfx::ScanChain* previousBelow;      // 18
    gfx::ScanChain* previousAbove;      // 20
    gfx::BaseLine base;                 // 28  chains that begin inside of one piece, until they are connected with it

    __forceinline gfx::ScanChain* Below(size_t index) const {
        return index < self->chainsBelow.size ? (gfx::ScanChain*)self->chainsBelow.items + index : nullptr;
    }
    __forceinline gfx::ScanChain* Above(size_t index) const {
        return index < self->chainsAbove.size ? (gfx::ScanChain*)self->chainsAbove.items + index : nullptr;
    }

    // As sub_140e91490. A piece that has a base line with chains is first connected with them, except if the vertex is on that line.
    __forceinline void Grow(gfx::ScanChain* chain, unsigned vertex) const {
        if (!chain || !chain->monotone)
            return;
        gfx::BaseLine* lowerBase = chain->monotone->lowerBase;
        if (!lowerBase)
            GTessellator_growMonotone(self, chain->monotone, vertex);
        else if (lowerBase->y == self->eventVertices[vertex & ~gfx::kIsLeft].y)
            lowerBase->vertexRight = vertex & ~gfx::kIsLeft;
        else if (vertex & gfx::kIsLeft)
            GTessellator_connectPendingToLeft(self, chain, vertex);
        else
            GTessellator_connectPendingToRight(self, chain, vertex);
    }

    // Begins the piece on the right of a chain, if the shape is visible there.
    __forceinline void Begin(gfx::ScanChain* chain, unsigned vertex) const {
        chain->monotone = nullptr;
        const unsigned style = chain->chain->rightAbove;
        if (self->IsVisible(style)) {
            chain->monotone = GTessellator_startMonotone_92f80(self, style);
            GTessellator_growMonotoneAndConnect(self, chain, vertex | gfx::kIsLeft);
        }
    }

    __forceinline void ConnectBase() {
        if (base.numChains != 0)
            GTessellator_connectStarting(self, previousBelow, &base);
    }

    // A chain that ends at the line.
    __forceinline void PassEnding(gfx::ScanChain* chain) {
        Grow(previousBelow, chain->vertex);
        Grow(chain, chain->vertex | gfx::kIsLeft);
        ConnectBase();
        sub_140e8e650(self, previousAbove, chain, y);
        ++below;
        lastCommon = kNoChain;
        previousBelow = chain;
    }

    // Is the chain before this one, in the lower list, the left side of a visible piece?
    __forceinline bool IsInsidePiece() const {
        return previousBelow && previousBelow->monotone && self->IsVisible(previousBelow->monotone->style);
    }

    __forceinline void AddToBase(const gfx::ScanChain* chain) {
        if (base.numChains != 0) {
            ++base.numChains;
        } else {
            base.firstChain = above;
            base.numChains = 1;
            base.leftAbove = lastCommon;
            base.styleLeft = chain->chain->leftAbove;
        }
        if (previousAbove && previousAbove->monotone) {
            gfx::BaseLine* lowerBase = previousAbove->monotone->lowerBase;
            if (lowerBase && lowerBase->y == y)
                lowerBase->vertexRight = chain->vertex;
        }
    }

    __forceinline void BeginAfterPrevious(gfx::ScanChain* chain) const {
        Grow(previousAbove, chain->vertex);
        Begin(chain, chain->vertex);
    }

    // Chains of both lists that meet in one vertex.
    __forceinline void PassCommon(gfx::ScanChain* chainBelow, gfx::ScanChain* chainAbove) {
        const unsigned vertex = chainBelow->vertex;
        if (vertex == gfx::kNoVertex) {
            ConnectBase();
            chainAbove->monotone = chainBelow->monotone;
        } else {
            Grow(previousBelow, vertex);
            Grow(previousAbove, vertex);
            ConnectBase();
            PassSameVertex(&chainBelow, &chainAbove, vertex);

            Grow(chainBelow, vertex | gfx::kIsLeft);
            if (chainBelow->chain->rightBelow == chainAbove->chain->rightAbove) {
                Grow(previousAbove, vertex);
                chainAbove->monotone = chainBelow->monotone;
            } else {
                Begin(chainAbove, vertex);
            }
        }
        ++below;
        lastCommon = above++;
        previousBelow = chainBelow;
        previousAbove = chainAbove;
    }

    // More chains may come to the same vertex; the pieces between them begin or end in it. Goes on to the last of them in both lists.
    __forceinline void PassSameVertex(gfx::ScanChain** chainBelow, gfx::ScanChain** chainAbove, unsigned vertex) {
        for (;;) {
            gfx::ScanChain* nextBelow = Below(below + 1);
            gfx::ScanChain* nextAbove = Above(above + 1);
            if (nextBelow && nextAbove && nextBelow->vertex == nextAbove->vertex)
                return;
            if (nextAbove && nextAbove->vertex == vertex) {
                previousAbove = *chainAbove;
                *chainAbove = nextAbove;
                ++above;
                Begin(previousAbove, vertex);
                Grow(previousAbove, vertex);
            } else if (nextBelow && nextBelow->vertex == vertex) {
                gfx::ScanChain* ending = *chainBelow;
                *chainBelow = nextBelow;
                ++below;
                Grow(ending, vertex | gfx::kIsLeft);
                Grow(ending, vertex);
            } else {
                return;
            }
        }
    }

    __forceinline void Run() {
        for (;;) {
            gfx::ScanChain* chainBelow = Below(below);
            gfx::ScanChain* chainAbove = Above(above);
            if (chainBelow && chainAbove && chainBelow->vertex == chainAbove->vertex) {
                PassCommon(chainBelow, chainAbove);
            } else if (chainBelow && (!chainAbove || chainAbove->chain->positionInScan >= chainBelow->chain->positionInScan)) {
                PassEnding(chainBelow);
            } else if (chainAbove) {
                if (chainBelow && IsInsidePiece())
                    AddToBase(chainAbove);
                else
                    BeginAfterPrevious(chainAbove);
                ++above;
                previousAbove = chainAbove;
            } else {
                return;
            }
        }
    }
};
}  // namespace

// The lower list is still that of the slab before. The upper one is made new.
static __forceinline void ListChainsAbove(gfx::Tessellator* self, const gfx::ArrayData* chains) {
    self->chainsAbove.size = 0;
    for (unsigned i = 0; i < chains->size; ++i) {
        gfx::MonoChain* chain = ((gfx::MonoChain**)chains->items)[i];
        chain->positionInScan = i;
        if (chain->flags & kIsAbove)
            ((gfx::ScanChain*)self->chainsAbove.items)[self->chainsAbove.size++] = {chain, nullptr, gfx::kNoVertex};
    }
}

// The number of the vertex where a chain crosses the line. Points closer together than epsilon are the same vertex.
static __forceinline unsigned VertexOnLine(gfx::Tessellator* self, const gfx::MonoChain* chain, float y, bool callsAppend) {
    const gfx::TessEdge* edge = chain->edge;
    const gfx::TessPoint* lower = &self->vertices[edge->lower];
    if (lower->y == y)
        return GTessellator_addEventVertex(self, lower);
    if (chain->flags & kHasUpperEnd) {
        const gfx::TessPoint* upper = &self->vertices[edge->upper];
        if (upper->y == y)
            return GTessellator_addEventVertex(self, upper);
    }

    const float x = (y - lower->y) * edge->slope + lower->x;
    const bool isHigher = y > self->lastVertex.y;
    if (isHigher || x - self->lastVertex.x > self->epsilonX) {
        self->lastVertex = {x, y};
        if (callsAppend && !isHigher)  // the same as the next line, but in retail it is a call there
            sub_140e8df10(&self->eventVertices, &self->lastVertex);
        else
            self->eventVertices.Append(self->lastVertex, GArrayPagedBase_allocatePage_8edc0);
    }
    return (unsigned)self->eventVertices.size - 1;
}

// A chain that is in both lists needs a vertex if a style beside it changes, or if it begins at the line.
static __forceinline unsigned VertexOfCommon(gfx::Tessellator* self, const gfx::MonoChain* chain, float y) {
    if (chain->leftBelow != chain->leftAbove || chain->rightBelow != chain->rightAbove)
        return VertexOnLine(self, chain, y, false);
    if (chain->flags & kBeginsHere) {
        const gfx::TessPoint* lower = &self->vertices[chain->edge->lower];
        if (lower->y == y)
            return GTessellator_addEventVertex(self, lower);
    }
    return gfx::kNoVertex;
}

static __forceinline void FindVertices(gfx::Tessellator* self, float y) {
    unsigned below = 0;
    unsigned above = 0;
    while (below < self->chainsBelow.size || above < self->chainsAbove.size) {
        gfx::ScanChain* chainBelow = (gfx::ScanChain*)self->chainsBelow.items + below;
        gfx::ScanChain* chainAbove = (gfx::ScanChain*)self->chainsAbove.items + above;
        if (below >= self->chainsBelow.size) {
            chainAbove->vertex = VertexOnLine(self, chainAbove->chain, y, false);
            ++above;
        } else if (above >= self->chainsAbove.size) {
            chainBelow->vertex = VertexOnLine(self, chainBelow->chain, y, false);
            ++below;
        } else if (chainAbove->chain->positionInScan == chainBelow->chain->positionInScan) {
            chainAbove->vertex = chainBelow->vertex = VertexOfCommon(self, chainAbove->chain, y);
            ++below;
            ++above;
        } else if (chainAbove->chain->positionInScan > chainBelow->chain->positionInScan) {
            chainBelow->vertex = VertexOnLine(self, chainBelow->chain, y, true);
            ++below;
        } else {
            chainAbove->vertex = VertexOnLine(self, chainAbove->chain, y, true);
            ++above;
        }
    }
}

extern "C" void sub_140e93170(gfx::Tessellator* self, const gfx::ArrayData* chains, float y) {
    ListChainsAbove(self, chains);
    FindVertices(self, y);

    Sweep sweep;
    sweep.self = self;
    sweep.y = y;
    sweep.below = sweep.above = 0;
    sweep.lastCommon = kNoChain;
    sweep.previousBelow = sweep.previousAbove = nullptr;
    sweep.base.y = y;
    sweep.base.numChains = 0;
    sweep.Run();

    // For the next slab, the upper side of this line is the lower one.
    const size_t size = self->chainsAbove.size;
    GPodBVector_ReserveAndClear(&self->chainsBelow, size, 0);
    self->chainsBelow.size = size;
    if (size != 0)
        crt_memmove(self->chainsBelow.items, self->chainsAbove.items, size * sizeof(gfx::ScanChain));
    for (unsigned i = 0; i < chains->size; ++i) {
        gfx::MonoChain* chain = ((gfx::MonoChain**)chains->items)[i];
        chain->leftBelow = chain->leftAbove;
        chain->rightBelow = chain->rightAbove;
    }
}
