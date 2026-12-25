// NiInterpScalar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiInterpScalar.h
#include "types/NiInterpScalar.h"

// sub_140f98a10  name: NiInterpScalar::Linear  // src: FO4_PDB (NiInterpScalar::Linear, Diaphora partial match (Local affinity, ratio 0.859), agrees with candidate rank 1)
// sub_140f98a10: lerp(t, a, b) = (1 - t) * a + t * b
// static
float NiInterpScalar::Linear(float t, float a, float b) {
    SKD_FN(140f98a10);
    return (1.0f - t) * a + t * b;
}

// sub_140f98b20  name: NiInterpScalar::AdjustBezier  // src: LE_MAP (?AdjustBezier@NiInterpScalar@@SAXMMAAMMM0MM00@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f98b20: evaluates and rescales Hermite tangents when splitting a cubic curve segment
// static
void NiInterpScalar::AdjustBezier(float y0, float t0, float* m0, float y1, float t1, float* m1, float t, float /*y: decl_audit -- the 8th argument is a float both callers store with movss at [rsp+0x38]; retail never reads the slot.*/, float* mL, float* mR) {
    SKD_FN(140f98b20);
    float dt1 = t - t0;
    float dt2 = t1 - t;
    float inv_dt = 1.0f / (t1 - t0);
    float u = inv_dt * dt1;
    float dy = y1 - y0;
    float m0_val = *m0;
    float m1_val = *m1;
    float c2 = 3.0f * dy - 2.0f * m0_val - m1_val;
    float c3 = m0_val + m1_val - 2.0f * dy;
    float d = ((3.0f * c3 * u + 2.0f * c2) * u + m0_val) * inv_dt;
    *mL = d;
    *mR = d * dt2;
    *mL *= dt1;
    *m0 *= u;
    *m1 *= inv_dt * dt2;
}
