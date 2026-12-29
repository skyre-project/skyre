// name: CheckSharedTriangleEdges  // src: GUESS (confidence: medium) (compares vertex indices of two triangles, sets edge flags on shared edges, clears out flag on double)
// sub_14112f920: compares sorted vertex indices of two triangles and marks shared edges.
#include <stdint.h>

namespace {
struct Tri {
    void* pad[2];
    uint16_t* v0;
    uint16_t* v1;
    uint16_t* v2;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool* sub_14112f920(bool* out, const Tri* a, const Tri* b, bool* sharedEdgeA /* src: GUESS (low) */, bool* sharedEdgeB /* src: GUESS (low) */, bool* sharedEdgeC /* src: GUESS (low) */) {
    uint16_t vertAFirst = *a->v0;
    *out = true;
    uint16_t vertASecond = *a->v1;
    uint16_t vertAThird = *a->v2;
    uint16_t vertBFirst = *b->v0;
    uint16_t vertBSecond = *b->v1;
    uint16_t vertBThird = *b->v2;

    if (vertAFirst == vertBFirst) {
        if (vertASecond == vertBSecond || vertASecond == vertBThird) {
            if (*sharedEdgeA) {
                *out = false;
            }
            *sharedEdgeA = true;
        }
        if (vertAThird == vertBSecond || vertAThird == vertBThird) {
            if (*sharedEdgeB) {
                *out = false;
            }
            *sharedEdgeB = true;
        }
    }

    if (vertAFirst == vertBSecond) {
        if (vertASecond == vertBThird) {
            if (*sharedEdgeA) {
                *out = false;
            }
            *sharedEdgeA = true;
        }
        if (vertAThird == vertBThird) {
            if (*sharedEdgeB) {
                *out = false;
            }
            *sharedEdgeB = true;
        }
    }

    if ((vertASecond == vertBFirst && (vertAThird == vertBSecond || vertAThird == vertBThird)) || (vertASecond == vertBSecond && vertAThird == vertBThird)) {
        if (*sharedEdgeC) {
            *out = false;
        }
        *sharedEdgeC = true;
    }

    return out;
}
