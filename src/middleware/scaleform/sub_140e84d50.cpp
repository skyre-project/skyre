// name: GRectPacker::packRects  // src: SCALEFORM_SDK (GRectPacker.h declares void packRects(unsigned nodeIdx, unsigned start) and splitSpace; matched by what it does: GRectPacker::Pack, sub_140e848d0, starts it with (0, 0); confidence: high)
// sub_140e84d50: Packs rectangles (glyphs of the font cache, sorted by size) into the free space of a node of the packing tree: the
// first one not packed yet that fits goes into the corner; the space right of it and the space below it become two new nodes
// (splitSpace, inlined). The right one is filled by a call of itself, the one below by the loop. Stops when nothing fits.
#include "types/GRectPacker.h"

extern "C" void sub_140e84d50(GRectPacker* self, unsigned nodeIdx /* src: SCALEFORM_SDK */, unsigned start /* src: SCALEFORM_SDK */) {
    const auto allocatePage = GArrayPagedBase_GRectPacker_NodeType_allocatePage;
    const GRectPacker::NodeType* node = &self->PackTree[nodeIdx];
    while (node->Width >= self->MinWidth && node->Height >= self->MinHeight) {
        // the first rectangle that is not packed yet and fits
        size_t i = start;
        GRectPacker::RectType* rect = nullptr;
        for (; i < self->SrcRects.size; ++i) {
            GRectPacker::RectType* const candidate = &self->SrcRects[i];
            if ((int)candidate->Id >= 0 && candidate->x <= node->Width && candidate->y <= node->Height) {
                rect = candidate;
                break;
            }
        }
        if (!rect)
            return;

        // splitSpace(nodeIdx, *rect)
        GRectPacker::NodeType& space = self->PackTree[nodeIdx];
        GRectPacker::NodeType right = space;
        right.x = space.x + rect->x;
        right.Width = space.Width - rect->x;
        right.Height = rect->y;
        GRectPacker::NodeType below = space;
        below.y = space.y + rect->y;
        below.Height = space.Height - rect->y;
        self->PackTree.Append(right, allocatePage);
        self->PackTree.Append(below, allocatePage);
        space.Width = rect->x;
        space.Height = rect->y;
        space.Id = rect->Id;
        space.Node1 = (unsigned)self->PackTree.size - 2;
        space.Node2 = (unsigned)self->PackTree.size - 1;

        rect->Id |= GRectPacker::Packed;
        ++self->NumPacked;
        sub_140e84d50(self, node->Node1, (unsigned)i);
        nodeIdx = node->Node2;
        node = &self->PackTree[nodeIdx];
        start = (unsigned)i;
    }
}
