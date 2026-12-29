// name: GTessellator::perceiveStyles  // src: GUESS (confidence: high) (counts styles along the active chains, sets left and right style and visible flag of each)
// Goes over the edges of one scan beam from left to right and finds the fill style on both sides of each of them.
#include <stddef.h>

namespace {
enum EdgeFlags : unsigned {
    kIsSkipped = 2,  // src: GUESS (confidence: low)
    kIsVisible = 4,  // the styles on the two sides are different
};
struct Edge {
    char unk00[0x14];                   // 00
    int winding;                        // 14  1 or -1: the direction
    unsigned leftStyle;                 // 18
    unsigned rightStyle;                // 1C
    char unk20[4];                      // 20
    unsigned styleBefore;               // 24
    char unk28[4];                      // 28
    unsigned styleAfter;                // 2C
    unsigned flags;                     // 30
};
static_assert(offsetof(Edge, winding) == 0x14 && offsetof(Edge, styleBefore) == 0x24 && offsetof(Edge, flags) == 0x30, "layout");
struct EdgeArray {
    Edge** items;                       // 00
    size_t size;                        // 08
};
struct Tessellator {  // GTessellator or the like
    int isEvenOdd;                      // 00  the fill rule; otherwise the windings are counted
    char unk04[0x18C];                  // 04
    int* windings;                      // 190  one for every style, 0 is the empty one
    char unk198[0x10];                  // 198
    unsigned minStyle;                  // 1A8
    unsigned maxStyle;                  // 1AC
};
static_assert(offsetof(Tessellator, windings) == 0x190 && offsetof(Tessellator, maxStyle) == 0x1AC, "layout");
}  // namespace

extern "C" unsigned sub_140e91030(const Tessellator* self);  // the highest style that is open now

extern "C" void sub_140e92260(Tessellator* self, const EdgeArray* edges) {
    self->windings[0] = 0;
    for (unsigned style = self->minStyle; style <= self->maxStyle; ++style)
        self->windings[style] = 0;

    unsigned currentStyle = 0;
    for (unsigned i = 0; i < edges->size; ++i) {
        Edge* edge = edges->items[i];
        edge->flags &= ~kIsVisible;
        if (edge->flags & kIsSkipped)
            continue;
        if (self->isEvenOdd) {
            self->windings[edge->leftStyle] ^= 1;
            self->windings[edge->rightStyle] ^= 1;
        } else {
            self->windings[edge->leftStyle] += edge->winding;
            self->windings[edge->rightStyle] -= edge->winding;
        }
        const unsigned nextStyle = sub_140e91030(self);
        edge->styleAfter = nextStyle;
        edge->styleBefore = currentStyle;
        if (currentStyle != nextStyle)
            edge->flags |= kIsVisible;
        currentStyle = nextStyle;
    }
}
