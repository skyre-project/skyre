#include "skd_ints.h"
// name: ComputeHermiteSplineCoefficients  // src: GUESS (confidence: medium) (loops over key nodes, writes per-segment a/b cubic coefficients from p, tin, tout)
// sub_140f8f130: Hermite/spline segment coefficients over 0x40-byte key nodes.
// For each node i (count-1 segments): a = 3*d - (2*tout + next.tin), b = (tout + next.tin) - 2*d, d = next.p - p
namespace {
struct SplineNode {
    float t;
    float p[3];
    float tin[3];
    float tout[3];
    float a[3];
    float b[3];
};
}  // namespace

extern "C" void sub_140f8f130(SplineNode* nodes /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    u64 n = (unsigned int)(count - 1);  // src: GUESS (medium) remaining segment count
    if (n) {
        SplineNode* cur = nodes;  // src: GUESS (medium) current key node
        do {
            SplineNode* next = cur + 1;  // src: GUESS (high) next key node
            cur->a[0] = (next->p[0] - cur->p[0]) * 3.0f - ((cur->tout[0] + cur->tout[0]) + next->tin[0]);
            cur->a[1] = (next->p[1] - cur->p[1]) * 3.0f - ((cur->tout[1] + cur->tout[1]) + next->tin[1]);
            cur->a[2] = (next->p[2] - cur->p[2]) * 3.0f - ((cur->tout[2] + cur->tout[2]) + next->tin[2]);
            cur->b[0] = (cur->tout[0] + next->tin[0]) - ((next->p[0] - cur->p[0]) + (next->p[0] - cur->p[0]));
            cur->b[1] = (cur->tout[1] + next->tin[1]) - ((next->p[1] - cur->p[1]) + (next->p[1] - cur->p[1]));
            cur->b[2] = (cur->tout[2] + next->tin[2]) - ((next->p[2] - cur->p[2]) + (next->p[2] - cur->p[2]));
            ++cur;
        } while (--n);
    }
}
