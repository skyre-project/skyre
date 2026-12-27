// name: GTessellator_FindLoopDiameter  // src: GUESS (confidence: medium) (GTessellator_TriangulateStripLoop, sub_140e94b70, calls it to choose where the zipping of a closed loop starts and ends)
// sub_140e91060: Looks for the two vertices of the closed loop of a strip that are farthest apart, starting from `start` and `end`:
// one step a time, it moves the first, the second or both to the next vertex of the loop, whichever gives the longest distance,
// and keeps the pair with the longest distance seen so far.
#include "gfx_paged_array.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {

struct Vertex {  // src: SHAPE
    float x, y;
};

struct Tessellator {  // GTessellator as this function uses it
    char unk000[0x1E0];                    // 000
    gfx::PagedArray<Vertex, 10> Vertices;  // 1E0  (the pages at +0x1F8)
    char unk200[0x138];                    // 200
    gfx::PagedArray<unsigned, 8> Loop;     // 338  vertex numbers of the closed loop
};
static_assert(offsetof(Tessellator, Vertices) + 0x18 == 0x1F8 && offsetof(Tessellator, Loop) == 0x338, "GTessellator layout");

__forceinline const Vertex& LoopVertex(const Tessellator* self, unsigned i) { return self->Vertices[self->Loop[i]]; }

// the square of the distance
__forceinline float Distance2(const Vertex& a, const Vertex& b) {
    const float dy = a.y - b.y;
    const float dx = a.x - b.x;
    return dy * dy + dx * dx;
}

enum Step { kMoveFirst,
            kMoveSecond,
            kMoveBoth };

}  // namespace

extern "C" void sub_140e91060(Tessellator* self, unsigned* start /* src: GUESS (high) */, unsigned* end /* src: GUESS (high) */) {
    const unsigned count = (unsigned)self->Loop.size;
    unsigned first = *start;
    unsigned second = *end;
    float longest = Distance2(LoopVertex(self, second), LoopVertex(self, first));
    for (unsigned i = 0; i < count; ++i) {
        const unsigned nextFirst = first + 1 < count ? first + 1 : first + 1 - count;
        const unsigned nextSecond = second + 1 < count ? second + 1 : second + 1 - count;
        const Vertex& a = LoopVertex(self, first);
        const Vertex& b = LoopVertex(self, second);
        const Vertex& nextA = LoopVertex(self, nextFirst);
        const Vertex& nextB = LoopVertex(self, nextSecond);
        const float moveFirst = Distance2(b, nextA);
        const float moveSecond = Distance2(nextB, a);
        const float moveBoth = Distance2(nextB, nextA);
        float distance = moveFirst;
        if (moveSecond > distance)
            distance = moveSecond;
        Step step = moveSecond > moveFirst ? kMoveSecond : kMoveFirst;
        if (moveBoth > distance) {
            distance = moveBoth;
            step = kMoveBoth;
        }
        if (step == kMoveFirst) {
            first = nextFirst;
        } else if (step == kMoveSecond) {
            second = nextSecond;
        } else {
            second = nextSecond;
            ++i;  // two steps
            first = nextFirst;
        }
        if (distance > longest) {
            longest = distance;
            *start = first;
            *end = second;
        }
    }
}
