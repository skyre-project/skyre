// name: GRectPacker::splitNode  // src: GUESS (confidence: medium) (cuts a free area into the part that a rectangle takes and two others)
// A rectangle takes the corner of an area; the space right of it and the space below it become new areas.
#include "types/GRectPacker.h"

extern "C" void sub_140e84fc0(GRectPacker* self /* src: GUESS (medium) */, unsigned nodeIdx /* src: GUESS (medium) */, const GRectPacker::RectType* rect /* src: GUESS (medium) */) {
    GRectPacker::NodeType& space = self->PackTree[nodeIdx];
    GRectPacker::NodeType right = space;
    GRectPacker::NodeType below = space;
    right.x += rect->x;
    right.Height = rect->y;
    right.Width -= rect->x;
    below.y += rect->y;
    below.Height -= rect->y;
    self->PackTree.Append(right, GArrayPagedBase_GRectPacker_NodeType_allocatePage);
    self->PackTree.Append(below, GArrayPagedBase_GRectPacker_NodeType_allocatePage);
    space.Width = rect->x;
    space.Height = rect->y;
    space.Id = rect->Id;
    space.Node1 = (unsigned)self->PackTree.size - 2;
    space.Node2 = (unsigned)self->PackTree.size - 1;
}
