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

extern "C" bool* sub_14112f920(bool* out, const Tri* a, const Tri* b, bool* e0, bool* e1, bool* e2) {
    uint16_t a0 = *a->v0;
    *out = true;
    uint16_t a1 = *a->v1;
    uint16_t a2 = *a->v2;
    uint16_t b0 = *b->v0;
    uint16_t b1 = *b->v1;
    uint16_t b2 = *b->v2;

    if (a0 == b0) {
        if (a1 == b1 || a1 == b2) {
            if (*e0) {
                *out = false;
            }
            *e0 = true;
        }
        if (a2 == b1 || a2 == b2) {
            if (*e1) {
                *out = false;
            }
            *e1 = true;
        }
    }

    if (a0 == b1) {
        if (a1 == b2) {
            if (*e0) {
                *out = false;
            }
            *e0 = true;
        }
        if (a2 == b2) {
            if (*e1) {
                *out = false;
            }
            *e1 = true;
        }
    }

    if ((a1 == b0 && (a2 == b1 || a2 == b2)) || (a1 == b1 && a2 == b2)) {
        if (*e2) {
            *out = false;
        }
        *e2 = true;
    }

    return out;
}
