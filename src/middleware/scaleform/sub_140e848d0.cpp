// name: GRectPacker::Pack  // src: GUESS (confidence: medium) (sorts the rectangles by size and packs them into as many pages as needed)
// Sorts the rectangles by size and fills one texture after the other, until all have their place.
#include "types/GRectPacker.h"

extern "C" void G_QuickSortSliced_84300(gfx::PagedArray<GRectPacker::RectType, 8>* array, size_t start, size_t end,
                                        bool (*less)(const GRectPacker::RectType* a, const GRectPacker::RectType* b));  // 140e84300
extern "C" bool SortKeyGreater(const GRectPacker::RectType* left, const GRectPacker::RectType* right);  // 140e84c70

extern "C" void sub_140e848d0(GRectPacker* self /* src: GUESS (medium) */) {
    self->PackedRects.size = 0;
    self->Packs.size = 0;
    self->PackTree.size = 0;
    if (self->SrcRects.size == 0)
        return;

    G_QuickSortSliced_84300(&self->SrcRects, 0, self->SrcRects.size, SortKeyGreater);
    const size_t last = self->SrcRects.size - 1;
    self->MinWidth = self->SrcRects[last].x;
    self->MinHeight = self->SrcRects[last].y;

    unsigned packedBefore = 0;
    self->NumPacked = 0;
    do {
        self->PackTree.size = 0;
        GRectPacker::NodeType texture;
        texture.x = 0;
        texture.y = 0;
        texture.Width = self->Width;
        texture.Height = self->Height;
        texture.Id = ~0u;
        texture.Node1 = ~0u;
        texture.Node2 = ~0u;
        self->PackTree.Append(texture, GArrayPagedBase_GRectPacker_NodeType_allocatePage);
        GRectPacker_packRects(self, 0, 0);

        if (self->NumPacked > packedBefore) {
            GRectPacker::PackType pack;
            pack.StartRect = (unsigned)self->PackedRects.size;
            for (size_t i = 0; i < self->PackTree.size; ++i) {
                const GRectPacker::NodeType& node = self->PackTree[i];
                if (node.Id != ~0u) {
                    GRectPacker::RectType rect;
                    rect.x = node.x;
                    rect.y = node.y;
                    rect.Id = node.Id;
                    self->PackedRects.Append(rect, GArrayPagedBase_GRectPacker_RectType_allocatePage);
                }
            }
            pack.NumRects = (unsigned)self->PackedRects.size - pack.StartRect;
            self->Packs.Append(pack, GArrayPagedBase_GRectPacker_PackType_allocatePage);
        }
        packedBefore = self->NumPacked;
    } while (packedBefore < self->SrcRects.size);
}
