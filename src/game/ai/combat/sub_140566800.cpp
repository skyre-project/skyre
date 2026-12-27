// name: SphereSweep_TimeOfImpact  // src: GUESS (confidence: medium) (solves moving sphere-sphere quadratic for first contact time t in [0,1])
// sub_140566800: moving sphere-sphere sweep intersection test (t in [0, 1])
#include <cmath>

// body: MUDCRAB (skyrim/ai/Sphere_566800.cpp)
extern "C" bool sub_140566800(const float* arSweptSphere1 /* name src: FO4_PDB */, const float* arSweptSphere2 /* name src: FO4_PDB */, float* arfIntersection /* name src: FO4_PDB */) {
    // -1 means no contact within the sweep interval; 0 means the spheres already overlap
    float& intersection = *arfIntersection;
    intersection = -1.0f;

    float rSum = arSweptSphere1[5] + arSweptSphere2[5];  // src: GUESS (medium) combined radius

    float px = arSweptSphere2[2] - arSweptSphere1[2];  // src: GUESS (medium) relative position x
    float py = arSweptSphere2[3] - arSweptSphere1[3];  // src: GUESS (medium) relative position y
    float pz = arSweptSphere2[4] - arSweptSphere1[4];  // src: GUESS (medium) relative position z

    float vx = arSweptSphere2[6] - arSweptSphere1[6];  // src: GUESS (medium) relative velocity x
    float vy = arSweptSphere2[7] - arSweptSphere1[7];  // src: GUESS (medium) relative velocity y
    float vz = arSweptSphere2[8] - arSweptSphere1[8];  // src: GUESS (medium) relative velocity z

    // c = |p|^2 - (rSum)^2; negative means the spheres already overlap at t = 0
    float c = ((py * py) + (px * px) + (pz * pz)) - (rSum * rSum);  // src: GUESS (medium)
    if (c < 0.0f) {
        intersection = 0.0f;
    } else {
        float a = (vy * vy) + (vx * vx) + (vz * vz);  // src: GUESS (medium) |v|^2
        if (a > 0.0001f) {
            float b = (vy * py) + (vx * px) + (vz * pz);  // src: GUESS (medium) p . v
            // b < 0 means the spheres are approaching each other
            if (b < 0.0f) {
                float disc = (b * b) - (a * c);  // src: GUESS (medium) discriminant
                if (disc >= 0.0f) {
                    intersection = (-b - sqrtf(disc)) / a;  // src: GUESS (medium) first contact time
                }
            }
        }
    }
    return intersection >= 0.0f && intersection <= 1.0f;
}
