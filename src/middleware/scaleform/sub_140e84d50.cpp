// name: GRectPacker::packRects  // src: SCALEFORM_SDK (GRectPacker.h declares void packRects(unsigned nodeIdx, unsigned start) and splitSpace; matched by what it does: GRectPacker::Pack, sub_140e848d0, starts it with (0, 0); confidence: high)
// sub_140e84d50: Packs rectangles (glyphs of the font cache, sorted by size) into the free space of a node of the packing tree: the
// first one not packed yet that fits goes into the corner; the space right of it and the space below it become two new nodes
// (splitSpace, inlined). The right one is filled by a call of itself, the one below by the loop. Stops when nothing fits.
#include "gfx_paged_array.h"

namespace {

struct RectType {  // GRectPacker::RectType  // src: SCALEFORM_SDK (member names)
    unsigned x, y, Id;  // the size (x wide, y high); Id gets the Packed bit once it is placed
};
struct NodeType {  // GRectPacker::NodeType  // src: SCALEFORM_SDK (member names)
    unsigned x, y, Width, Height, Id, Node1, Node2;
};
struct PackType {  // GRectPacker::PackType  // src: SCALEFORM_SDK (member names)
    unsigned StartRect, NumRects;
};
static_assert(sizeof(RectType) == 0xC && sizeof(NodeType) == 0x1C, "layout");

constexpr unsigned Packed = 0x80000000U;  // src: SCALEFORM_SDK

struct RectPacker {  // GRectPacker  // src: SCALEFORM_SDK (member names, in this order)
    unsigned Width;                            // 00
    unsigned Height;                           // 04
    unsigned NumPacked;                        // 08
    unsigned MinWidth;                         // 0C
    unsigned MinHeight;                        // 10
    gfx::PagedArray<RectType, 8> SrcRects;     // 18
    gfx::PagedArray<RectType, 8> PackedRects;  // 38
    gfx::PagedArray<PackType, 4> Packs;        // 58
    gfx::PagedArray<NodeType, 8> PackTree;     // 78
};
static_assert(offsetof(RectPacker, SrcRects) == 0x18 && offsetof(RectPacker, PackTree) == 0x78, "GRectPacker layout");

}  // namespace

extern "C" void* GArrayPagedBase_GRectPacker_NodeType_allocatePage(gfx::PagedArray<NodeType, 8>* array, unsigned long long page);  // 140e84b30: allocates a page of PackTree

extern "C" void sub_140e84d50(RectPacker* self, unsigned nodeIdx /* src: SCALEFORM_SDK */, unsigned start /* src: SCALEFORM_SDK */) {
    const auto allocatePage = [](gfx::PagedArray<NodeType, 8>* array, size_t page) { GArrayPagedBase_GRectPacker_NodeType_allocatePage(array, page); };
    const NodeType* node = &self->PackTree[nodeIdx];
    while (node->Width >= self->MinWidth && node->Height >= self->MinHeight) {
        // the first rectangle that is not packed yet and fits
        size_t i = start;
        RectType* rect = nullptr;
        for (; i < self->SrcRects.size; ++i) {
            RectType* const candidate = &self->SrcRects[i];
            if ((int)candidate->Id >= 0 && candidate->x <= node->Width && candidate->y <= node->Height) {
                rect = candidate;
                break;
            }
        }
        if (!rect)
            return;

        // splitSpace(nodeIdx, *rect)
        NodeType& space = self->PackTree[nodeIdx];
        NodeType right = space;
        right.x = space.x + rect->x;
        right.Width = space.Width - rect->x;
        right.Height = rect->y;
        NodeType below = space;
        below.y = space.y + rect->y;
        below.Height = space.Height - rect->y;
        self->PackTree.Append(right, allocatePage);
        self->PackTree.Append(below, allocatePage);
        space.Width = rect->x;
        space.Height = rect->y;
        space.Id = rect->Id;
        space.Node1 = (unsigned)self->PackTree.size - 2;
        space.Node2 = (unsigned)self->PackTree.size - 1;

        rect->Id |= Packed;
        ++self->NumPacked;
        sub_140e84d50(self, node->Node1, (unsigned)i);
        nodeIdx = node->Node2;
        node = &self->PackTree[nodeIdx];
        start = (unsigned)i;
    }
}
