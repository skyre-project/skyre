// name: SphereSweep_TimeOfImpact  // src: GUESS (confidence: medium) (solves moving sphere-sphere quadratic for first contact time t in [0,1])
// sub_140566800: moving sphere-sphere sweep intersection test (t in [0, 1])
#include <intrin.h>

extern "C" bool sub_140566800(const float* arSweptSphere1 /* name src: FO4_PDB */, const float* arSweptSphere2 /* name src: FO4_PDB */, float* arfIntersection /* name src: FO4_PDB */) {
    // -1 means no contact within the sweep interval
    *arfIntersection = -1.0f;

    float rSum = arSweptSphere1[5] + arSweptSphere2[5];  // src: GUESS (medium) combined radius

    float vx = arSweptSphere2[6] - arSweptSphere1[6];  // src: GUESS (medium) relative velocity x
    float vy = arSweptSphere2[7] - arSweptSphere1[7];  // src: GUESS (medium) relative velocity y
    float vz = arSweptSphere2[8] - arSweptSphere1[8];  // src: GUESS (medium) relative velocity z

    float px = arSweptSphere2[2] - arSweptSphere1[2];  // src: GUESS (medium) relative position x
    float py = arSweptSphere2[3] - arSweptSphere1[3];  // src: GUESS (medium) relative position y
    float pz = arSweptSphere2[4] - arSweptSphere1[4];  // src: GUESS (medium) relative position z

    // c = |p|^2 - (rSum)^2; negative means the spheres already overlap at t = 0
    float c = ((py * py) + (px * px) + (pz * pz)) - (rSum * rSum);  // src: GUESS (medium)
    if (c < 0.0f) {
        *arfIntersection = 0.0f;
        return true;
    }

    float a = (vy * vy) + (vx * vx) + (vz * vz);  // src: GUESS (medium) |v|^2
    if (a > 0.0001f) {
        float b = (vy * py) + (vx * px) + (vz * pz);  // src: GUESS (medium) p . v
        // b < 0 means the spheres are approaching each other
        if (b < 0.0f) {
            float disc = (b * b) - (a * c);  // src: GUESS (medium) discriminant
            if (disc >= 0.0f) {
                float root = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(disc)));  // src: GUESS (medium) sqrt of discriminant
                float t = (-b - root) / a;  // src: GUESS (medium) first contact time
                *arfIntersection = t;
                if (t >= 0.0f && t <= 1.0f) {
                    return true;
                }
            }
        }
    }

    return false;
}
