// name: sub_140c39f80  // src: GUESS (confidence: low) (Havok-area helper; no name source in the packet)
// sub_140c39f80: refreshes the cubic coefficients of the record from the given vertices, then rewrites that cubic for points on the
// plane through verts[0] with the given normal, solving for the third axis, so the result is a cubic in the other two axes.
#include <cstddef>
#include <xmmintrin.h>

namespace {
// Struct_140c39f80_cubic: three axis indices, the cubic's coefficients, and the coefficients it has on the plane; src: SHAPE (unk<offset>)
struct Struct_140c39f80_cubic {
    int axis0;                          // 00  // src: GUESS (confidence: medium) (index into the normal, pairs with coefficient[1])
    int axis1;                          // 04  // src: GUESS (confidence: medium) (index into the normal, pairs with coefficient[2])
    int axisSolved;                     // 08  // src: GUESS (confidence: medium) (index of the normal component divided by)
    float coefficient[10];              // 0C..30  // src: GUESS (confidence: medium) (cubic coefficients)
    float onPlane[12];                  // 34..60  // src: GUESS (confidence: medium) (coefficients after substitution into the plane)
};
static_assert(sizeof(Struct_140c39f80_cubic) == 0x64, "Struct_140c39f80_cubic layout");
static_assert(offsetof(Struct_140c39f80_cubic, coefficient) == 0x0C, "coefficient");
static_assert(offsetof(Struct_140c39f80_cubic, onPlane) == 0x34, "onPlane");
}

extern "C" void ComputeProjectionIntegrals(void* self, const __m128* verts);  // 140c39a50

extern "C" void sub_140c39f80(Struct_140c39f80_cubic* self /* src: GUESS (high) */, const __m128* verts /* src: GUESS (high) */,
                              const float* n /* src: GUESS (high) */) {
    ComputeProjectionIntegrals(self, verts);

    const float* p = reinterpret_cast<const float*>(verts);
    const int u = self->axis0;
    const int v = self->axis1;

    const float d = -(p[0] * n[0]) - p[1] * n[1] - p[2] * n[2];  // plane distance term
    const float inv = 1.0f / n[self->axisSolved];
    const float inv2 = inv * inv;
    const float inv3 = inv2 * inv;

    const float* c = self->coefficient;
    float* out = self->onPlane;
    const float k = d * c[0];

    out[1] = c[2] * inv;
    out[0] = c[1] * inv;
    out[3] = c[3] * inv;
    out[2] = -(((c[2] * n[v] + c[1] * n[u]) + k) * inv2);
    out[4] = c[5] * inv;

    {
        const float nu = n[u];
        const float nv = n[v];
        const float quad = nu * 2.0f * nv * c[4] + nu * nu * c[3] + nv * nv * c[5];
        const float lin = ((nv * c[2] + nu * c[1]) * 2.0f + k) * d;
        out[7] = c[9] * inv;
        out[6] = c[6] * inv;
        out[5] = (quad + lin) * inv3;
    }

    {
        const float nv = n[v];
        const float nu = n[u];
        const float cubic = nu * nu * 3.0f * nv * c[7] + nu * nu * nu * c[6] + nv * nv * (nu * 3.0f) * c[8] + nv * nv * nv * c[9];
        const float quad = (nu * 2.0f * nv * c[4] + nu * nu * c[3] + nv * nv * c[5]) * (d * 3.0f);
        const float lin = ((nv * c[2] + nu * c[1]) * 3.0f + k) * (d * d);
        out[8] = -((cubic + quad + lin) * (inv3 * inv));
        out[9] = c[7] * inv;
    }

    out[10] = -(((c[8] * n[u] + c[9] * n[v]) + c[5] * d) * inv2);

    {
        const float nu = n[u];
        const float nv = n[v];
        const float quad = nu * 2.0f * nv * c[7] + nu * nu * c[6] + nv * nv * c[8];
        const float lin = ((c[3] * nu + c[4] * nv) * 2.0f + c[1] * d) * d;
        out[11] = (quad + lin) * inv3;
    }
}
